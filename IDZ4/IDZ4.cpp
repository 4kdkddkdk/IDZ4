#include <iostream>
#include <cmath>
int main() {
    using namespace std;
    double a, x0, eps, xn;
    cin >> a;
    cin >> eps;
    if (a <= 1) {
        x0 = min(2 * a, 0.95);
    } else if (a > 1 && a <= 25) {
        x0 = a / 5;
    } else {
        x0 = a / 25;
    }

    while (true) {
        xn = (a / 5) * x0 + 4.0 / (5.0 * pow(x0, 4));
        if ((5.0 / 4.0) * a * fabs (xn - x0) < eps) {
            cout << xn << endl;
            break;
        }
        x0 = xn;
    }
}

