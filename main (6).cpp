#include <iostream>
using namespace std;

int main() {
    // Задача Begin37: знайти середнє гармонійне двох чисел
    double a, b;
    cout << "Введіть перше число a: ";
    cin >> a;
    cout << "Введіть друге число b: ";
    cin >> b;

    if (a + b == 0) {
        cout << "Помилка: (a + b) = 0, неможливо обчислити середнє гармонійне." << endl;
    } else {
        double H = (2 * a * b) / (a + b);
        cout << "Середнє гармонійне: " << H << endl;
    }

    return 0;
}