#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    int d, s;


    if (a >= b && a >= c) {
        d = a;
    }
    else if (b >= a && b >= c) {
        d = b;
    }
    else {
        d = c;
    }


    if (a <= b && a <= c) {
        s = a;
    }
    else if (b <= a && b <= c) {
        s = b;
    }
    else {
        s = c;
    }

    cout << "The largest number: " << d << endl;
    cout << "The smallest number: " << s << endl;

    return 0;
}