#include <bits/stdc++.h>
using namespace std;

/*
 N-Series (Fibonacci Series)
 Generates the first n terms of the Fibonacci sequence.

 Series:
 0 1 1 2 3 5 8 13 ...

 Input:
  n  (number of terms)

 Output:
  first n terms of the series
*/

int main() {
    int n;
    cin >> n;

    if (n <= 0) return 0;

    long long a = 0, b = 1;
    for (int i = 1; i <= n; i++) {
        cout << a << " ";
        long long c = a + b;
        a = b;
        b = c;
    }
    cout << "\n";
    return 0;
}
