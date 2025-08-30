#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "enter the number : ";
    cin >> n;

    int flag = 0;  // 0 means prime so far, 1 means not prime

    for (int i = 2; i <= n - 1; i++) {
        if (n % i == 0) {
            flag = 1;  // mark as not prime
        }
    }

    if (flag == 1 || n <= 1) {
        cout << "the number is not prime :" << n << endl;
    } else {
        cout << "the number is prime :" << n << endl;
    }

    return 0;
}
