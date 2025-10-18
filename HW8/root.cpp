#include "root.h"
#include <iostream>
#include <vector>
#include <iomanip>
#include <sstream>
using namespace std;

void A() {
    int choice;
    int a = 5, b = 8;

    do {
        cout << "\n=== МЕНЮ ===" << endl;
        cout << "1. Показати значення" << endl;
        cout << "2. Змінити значення" << endl;
        cout << "3. Обчислити суму" << endl;
        cout << "4. Знайти більше число" << endl;
        cout << "0. Вихід" << endl;
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "a = " << a << ", b = " << b << endl;
            break;

        case 2:
            cout << "Введіть нові значення a і b: ";
            cin >> a >> b;
            cout << "Значення змінено!" << endl;
            break;

        case 3:
            cout << "Сума = " << (a + b) << endl;
            break;

        case 4:
            cout << "Максимальне значення = " << ((a > b) ? a : b) << endl;
            break;

        case 0:
            cout << "Вихід з функції A()" << endl;
            break;

        default:
            cout << "Невірний вибір!" << endl;
        }

    } while (choice != 0);
}

class Employee {
private:
    int id;
    double salary;

public:
    Employee(int id = 0, double salary = 0.0)
        : id(id), salary(salary) {}

    void input() {
        cout << "Введіть ID працівника: ";
        cin >> id;
        cin.ignore();

        cout << "Введіть зарплату: ";
        string line;
        getline(cin, line);

        stringstream ss(line);
        ss >> salary;

        if (ss.fail()) {
            cout << "Не вдалося зчитати зарплату! Встановлено 0.\n";
            salary = 0.0;
        }
    }


    void display() const {
        cout << setw(10) << id << setw(15) << fixed << setprecision(2) << salary << endl;
    }
};


void B()
{
    int n;
    cout << "\n=== Введення даних про працівників ===" << endl;
    cout << "Введіть кількість працівників: ";
    cin >> n;

    vector<Employee> employees(n);

    for (int i = 0; i < n; ++i) {
        cout << "\nПрацівник #" << i + 1 << endl;
        employees[i].input();
    }

    cout << "\n=== Інформація про працівників ===" << endl;
    cout << setw(10) << "ID" << setw(15) << "Зарплата" << endl;
    cout << "---------------------------" << endl;

    for (const auto& e : employees) {
        e.display();
    }

    cout << "---------------------------" << endl;
}

void C() {
    class Complex {
    private:
        double real;
        double imag;

    public:
        Complex(double r = 0.0, double i = 0.0) {
            real = r;
            imag = i;
        }

        void input() {
            cout << "Введіть дійсну частину: ";
            cin >> real;
            cout << "Введіть уявну частину: ";
            cin >> imag;
        }

        void print() const {
            cout << real;
            if (imag >= 0)
                cout << " + " << imag << "i";
            else
                cout << " - " << -imag << "i";
        }

        Complex operator+(const Complex& other) const {
            return Complex(real + other.real, imag + other.imag);
        }

        Complex operator-(const Complex& other) const {
            return Complex(real - other.real, imag - other.imag);
        }

        Complex operator*(const Complex& other) const {
            return Complex(
                real * other.real - imag * other.imag,
                real * other.imag + imag * other.real
            );
        }

        Complex operator/(const Complex& other) const {
            double denom = other.real * other.real + other.imag * other.imag;
            return Complex(
                (real * other.real + imag * other.imag) / denom,
                (imag * other.real - real * other.imag) / denom
            );
        }

        Complex conjugate() const {
            return Complex(real, -imag);
        }

        Complex power(int n) const {
            double r = sqrt(real * real + imag * imag);
            double theta = atan2(imag, real);
            double rn = pow(r, n);
            double newReal = rn * cos(n * theta);
            double newImag = rn * sin(n * theta);
            return Complex(newReal, newImag);
        }

        Complex sqrtComplex() const {
            double r = sqrt(real * real + imag * imag);
            double newReal = sqrt((r + real) / 2);
            double newImag = (imag >= 0 ? 1 : -1) * sqrt((r - real) / 2);
            return Complex(newReal, newImag);
        }
    };

    cout << "=== Комплексні числа ===\n";

    Complex a, b;
    cout << "Введіть перше число:\n";
    a.input();
    cout << "Введіть друге число:\n";
    b.input();

    cout << "\nСума: ";        (a + b).print(); cout << endl;
    cout << "Різниця: ";       (a - b).print(); cout << endl;
    cout << "Добуток: ";       (a * b).print(); cout << endl;
    cout << "Ділення: ";       (a / b).print(); cout << endl;
    cout << "Спряжене (a): ";  a.conjugate().print(); cout << endl;
    cout << "a^2 = ";          a.power(2).print(); cout << endl;
    cout << "sqrt(a) = ";      a.sqrtComplex().print(); cout << endl;
}