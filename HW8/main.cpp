#include <iostream>
#include <windows.h>
#include "root.h"
using namespace std;

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    setlocale(LC_ALL, "");

    int choice;
    while (true) {
        cout << "\nМеню:\n";
        cout << "1 - Створити клас з двома змінними\n";
        cout << "2 - Створити класс Emploee\n";
        cout << "3 - Створити клас для зберігання комплексних чисел\n";
        cout << "0 - Esc\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        if (choice == 0) {
            cout << "Вихід з програми...\n";
            break;
        }

        switch (choice) {
        case 1:
            A();
            break;
        case 2:
            B();
            break;
        case 3:
            C();
            break;
        default:
            cout << "Вибір некоректний, повторіть спробу ще раз.\n";
        }
    }

    return 0;
}