#include <iostream>
using namespace std;

int main() {
    int a[5];
    int n = 0;
    int x;

    for (int i = 0; i < 3; i++) {
        cin>> x;

        for (int j = n; j > 0; j--) {
            a[j] = a[j - 1];
        }

        a[0] = x;
        n++;
    }

    int ar
    for (int i = 0; i < n; i++) {
        cout << a[i] << " -> ";

    }
    cout << "NULL";

    return 0;
}
