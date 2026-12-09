#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

#pragma execution_character_set("utf-8")

class Product {
private:
    string category;
    string name;
    double price;
    int quantity;

public:
    Product() {
        category = "Не указана";
        name = "Не указано";
        price = 0;
        quantity = 0;
    }

    Product(string c, string n) {
        category = c;
        name = n;
        price = 0;
        quantity = 0;
    }

    Product(string c, string n, double p, int q) {
        category = c;
        name = n;
        price = p;
        quantity = q;
    }

    virtual ~Product() {
    }

    void setCategory(string c) {
        category = c;
    }

    void setName(string n) {
        name = n;
    }

    void setPrice(double p) {
        price = p;
    }

    void setQuantity(int q) {
        quantity = q;
    }

    string getCategory() {
        return category;
    }

    string getName() {
        return name;
    }

    double getPrice() {
        return price;
    }

    int getQuantity() {
        return quantity;
    }

    virtual void showInfo() const {
        cout << "Категория: " << category << endl;
        cout << "Наименование: " << name << endl;
        cout << "Цена: " << price << endl;
        cout << "Количество на складе: " << quantity << endl;
    }
};

class ProductWithWarranty : public Product {
private:
    int warrantyMonths;

public:
    ProductWithWarranty(string c, string n, double p, int q, int warranty)
        : Product(c, n, p, q) {
        warrantyMonths = warranty;
    }

    void showInfo() const override {
        Product::showInfo();
        cout << "Гарантия: " << warrantyMonths << " месяцев" << endl;
    }

    void extendWarranty(int months) {
        warrantyMonths += months;
    }
};

class FoodProduct : public Product {
private:
    int expirationDays;

public:
    FoodProduct(string c, string n, double p, int q, int days)
        : Product(c, n, p, q) {
        expirationDays = days;
    }

    void showInfo() const override {
        Product::showInfo();
        cout << "Срок годности: " << expirationDays << " дней" << endl;
    }
};

class ClothingProduct : public Product {
private:
    string size;

public:
    ClothingProduct(string c, string n, double p, int q, string productSize)
        : Product(c, n, p, q) {
        size = productSize;
    }

    void showInfo() const override {
        Product::showInfo();
        cout << "Размер: " << size << endl;
    }
};

class BookProduct : public Product {
private:
    string author;

public:
    BookProduct(string c, string n, double p, int q, string bookAuthor)
        : Product(c, n, p, q) {
        author = bookAuthor;
    }

    void showInfo() const override {
        Product::showInfo();
        cout << "Автор: " << author << endl;
    }
};

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Product p1;
    Product p2("Электроника", "Телефон");
    Product p3("Бытовая техника", "Чайник", 1200, 5);

    cout << "Первый товар:\n";
    p1.showInfo();

    cout << "\nВторой товар:\n";
    p2.showInfo();

    cout << "\nТретий товар:\n";
    p3.showInfo();

    ProductWithWarranty first("Электроника", "Телефон", 12000, 5, 12);
    cout << "\nТовар с гарантией:\n";
    first.showInfo();

    ProductWithWarranty* second = new ProductWithWarranty("Бытовая техника", "Чайник", 1500, 8, 6);
    cout << "\nТовар через указатель:\n";
    second->showInfo();

    ProductWithWarranty third("Электроника", "Планшет", 9000, 3, 3);
    third = first;
    third.extendWarranty(6);

    void (ProductWithWarranty::*showMethod)() const = &ProductWithWarranty::showInfo;
    cout << "\nСкопированный товар:\n";
    (third.*showMethod)();
    (second->*showMethod)();

    delete second;

    Product* products[4];
    products[0] = new ProductWithWarranty("Электроника", "Ноутбук", 25000, 2, 24);
    products[1] = new FoodProduct("Продукты", "Молоко", 50, 20, 7);
    products[2] = new ClothingProduct("Одежда", "Футболка", 700, 10, "M");
    products[3] = new BookProduct("Книги", "Приключения", 400, 6, "Иванов");

    cout << "\nВызов виртуального метода через указатели Product:\n";
    for (int i = 0; i < 4; i++) {
        cout << "\nТовар " << i + 1 << ":\n";
        products[i]->showInfo();
        delete products[i];
    }

    return 0;
}