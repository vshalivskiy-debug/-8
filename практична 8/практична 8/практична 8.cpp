#include <iostream>
#include <windows.h>

using namespace std;

class Vect {
public:
    Vect(char n);
    ~Vect();

    int& operator[](int i) {
        if (i < 0 || i >= size) {
            throw "Вихід за межі масиву!";
        }
        return p[i];
    }

    void Print();

private:
    int* p;
    char size;
};

// ===== КОНСТРУКТОР =====
Vect::Vect(char n) {
    if (n <= 0) {
        throw "Неправильний розмір масиву!";
    }

    size = n;
    p = new int[size];

    if (!p) {
        throw "Помилка виділення пам'яті!";
    }

    for (int i = 0; i < size; ++i)
        p[i] = 0;
}

// ===== ДЕСТРУКТОР =====
Vect::~Vect() {
    try {
        delete[] p;
    }
    catch (...) {
        cout << "Помилка у деструкторі!" << endl;
    }
}

// ===== ВИВІД =====
void Vect::Print() {
    for (int i = 0; i < size; ++i)
        cout << p[i] << " ";
    cout << endl;
}

// ===== MAIN =====
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    try {
        Vect a(3);
        a[0] = 0;
        a[1] = 1;
        a[2] = 2;
        a.Print();

        Vect a1(200); // тут помилка
        a1[10] = 5;
        a1.Print();
    }
    catch (const char* msg) {
        cout << "Помилка: " << msg << endl;
    }

    return 0;
}