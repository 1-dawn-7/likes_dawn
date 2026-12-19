//Hello SaWaDiKa
#include <utility>
#include <algorithm>
#include <bitset>
#include <chrono>
#include <climits>
#include <cmath>
#include <ctime>
#include <deque>
#include <fstream>
#include <functional>
#include <iomanip>
#include <iostream>
#include <map>
#include <queue>
#include <random>
#include <set>
#include <stack>
#include <string>
#include <vector>
#include <fstream>
#include <sstream>

using namespace std;

double T = 5e7;
long long te = (9e6);
double t = T;
double mod = 0.99997351;

long long gcd(long long a, long long b) {
    if (a == 0) return b;
    return gcd(b % a, a);
}


long long check(int i, int A, int b, int c) {
    return i + A * (i * i + b * i + c);
}

void dawn() {
    for (int A = -1000; A <= 1000; ++A) {
        for (int b = -1000; b <= 1000; ++b) {
            for (int c = -1000; c <= 1000; ++c) {
                if (check(1, A, b, c) <= 0 and check(2, A, b, c) > 0 and check(3, A, b, c) <= 0) {
                    cout << A << ' ' << b << ' ' << c << '\n';
                    return;
                }
            }
        }
    }
}

signed main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    long long tests = 1;
    //cin >> tests;
    while (tests--) dawn();
    return 0;
}