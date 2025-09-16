#include <iostream>
using namespace std;

int main() {
    int product = 1;
    int num = 1;

    while (num <= 5) {
        product *= num;
        num++;
    }

    cout << "Product of numbers from 1 to 5: " << product << endl;

    return 0;
}