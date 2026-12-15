// https://codeforces.com/group/MWSDmqgszm/contest/223205/problem/D

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int tc;
    cin >> tc;
    while (tc--)
    {
        int n;
        cin >> n;

        bool flag = 1;
        // for (int i = 2; i < n; i++) // TC O(n)
        for (int i = 2; i * i <= n; i++) // TC O(sqrt(n))
        {
            if (n % i == 0)
            {
                flag = 0;
                break;
            }
        }

        if (n == 1)
        {
            cout << "NO" << endl;
        }
        else
        {
            if (flag == 1)
            {
                cout << "YES" << endl;
            }
            else
            {
                cout << "NO" << endl;
            }
        }
    }
    return 0;
}