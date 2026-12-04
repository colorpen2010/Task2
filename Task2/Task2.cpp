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

    ~Product() {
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

    void showInfo() {
        cout << "Категория: " << category << endl;
        cout << "Наименование: " << name << endl;
        cout << "Цена: " << price << endl;
        cout << "Количество на складе: " << quantity << endl;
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

    return 0;
}