#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int N, i;
    double S;

    cout << "N = ";
    cin >> N;

    // while
    S = 0;
    i = 1;
    while (i <= N)
    {
        S += 1.0 / i + sqrt(1 + pow(sin(i), 2));
        i++;
    }
    cout << "while: " << S << endl;

    // do while
    S = 0;
    i = 1;
    do
    {
        S += 1.0 / i + sqrt(1 + pow(sin(i), 2));
        i++;
    } while (i <= N);
    cout << "do while: " << S << endl;

    // for (n++)
    S = 0;
    for (i = 1; i <= N; i++)
    {
        S += 1.0 / i + sqrt(1 + pow(sin(i), 2));
    }
    cout << "for n++: " << S << endl;

    // for (n--)
    S = 0;
    for (i = N; i >= 1; i--)
    {
        S += 1.0 / i + sqrt(1 + pow(sin(i), 2));
    }
    cout << "for n--: " << S << endl;

    return 0;
}
