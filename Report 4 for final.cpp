#include <iostream>
#include <cstdlib>
using namespace std;
int n;
int col[20];
int total = 0;
bool promising(int i) {
    for (int k = 1; k < i; k++) {
        if (col[i] == col[k] || abs(col[i] - col[k]) == i - k)
            return false;
    }
    return true;
}
void queens(int i) {
    if (promising(i)) {
        if (i == n) {
            total++;
            for (int j = 1; j <= n; j++)
                cout << col[j] << " ";
            cout << endl;
        } else {
            for (int j = 1; j <= n; j++) {
                col[i + 1] = j;
                queens(i + 1);
            }
        }
    }
}
int main() {
    cout << "Enter n: ";
    cin >> n;
    queens(0);
    cout << "Total solutions: " << total << endl;
    return 0;
}
