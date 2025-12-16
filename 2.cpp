#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double x, y, fx, a;
    int choice;

    cout << "введіть x та y: ";
    cin >> x >> y;

    cout << "виберіть функцію f(x):\n";
    cout << "1 - sin(x)\n";
    cout << "2 - x^2\n";
    cout << "3 - e^x\n";
    cin >> choice;

    switch (choice) {
        case 1:
            fx = sin(x);
            break;
        case 2:
            fx = pow(x, 2);
            break;
        case 3:
            fx = exp(x);
            break;
        default:
            cout << "неправильний вибір" << endl;
            return 0;
    }

    if (x > y) {
        a = cbrt(fabs(fx - y)) + tan(fx);
    } else if (y > x) {
        a = pow(y - fx, 3) + cos(fx);
    } else {
        a = pow(y + fx, 2) + pow(x, 3);
    }

    cout << "a = " << a << endl;

    return 0;
}