#include <iostream>
#include <vector>

using namespace std;



int recurse(int n)
{
    if (n < 1)
    {
        return INT_MAX;
    }
    if (n == 0)
    {
        return 0;
    }

    vector<int> d(n + 1, INT_MAX);

    d[0] = 0;

    for (int i = 1; i <= n; ++i)
    {
        int min = INT_MAX;

        if (i - 1 >= 0 && d[i - 1] != INT_MAX)
        {
            min = std::min(min, d[i - 1] + 1);
        }

        if (i - 5 >= 0 && d[i - 5] != INT_MAX)
        {
            min = std::min(min, d[i - 5] + 1);
        }

        if (i - 6 >= 0 && d[i - 6] != INT_MAX)
        {
            min = std::min(min, d[i - 6] + 1);
        }

        d[i] = min;

        if (d[i] == INT_MAX)
        {
            cout << i << "\t도달 불가능" << endl;
        }
        else
        {
            cout << i << "\t" << d[i] << endl;
        }
    }
    return d[n];
}

int fibonachi(int n)
{
    int dt[1000];

    dt[0] = 0;
    dt[1] = 1;

    for (int i = 2; i < n; i++)
    {
        dt[i] = dt[i - 2] + dt[i - 1];
        cout << dt[i] << endl;
    }

    return dt[n];
}

int main()
{
    int t = 9;

    int result = recurse(t);

    fibonachi(100);

    return 0;
}