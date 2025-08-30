#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    int first = 0, second = 1, th;

    if (n == 0) {
        cout << first << endl;
    } else if (n == 1) {
        cout << second << endl;
    } else {
        for (int i = 2; i <= n; i++) {  
            th = first + second;
            first = second;
            second = th;
        }
        cout <<n<<" th number fibonacci number is  : "<<th << endl;  
    }

    return 0;
}
