#include <iostream>
using namespace std;

int main() {
    int num = 10;

    while (num <= 99) {
        int tens = num / 10;   
        int ones = num % 10;   

        int sum = tens + ones;
        int diff = tens - ones;
        int check = sum + diff * diff;

        if (check == num) {
            cout << "The number is suitable: " << num << endl;
        }

        num++;
    }

    return 0;
}
