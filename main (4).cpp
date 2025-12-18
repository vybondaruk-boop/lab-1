#include <iostream>
using namespace std;

int main() {
    // Задача Begin8: знайти середнє арифметичне двох чисел
    double a, b;
    cout << "Введіть перше число a: ";
    cin >> a;
    cout << "Введіть друге число b: ";
    cin >> b;

    double result = (a + b) / 2.0;
    cout << "Середнє арифметичне: " << result << endl;

    return 0;
}

