#include <bits/stdc++.h>
using namespace std;
int main() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int v1,v2,v3,vm;
    cin >> v1 >> v2 >> v3 >> vm;
    for(int i=v1; i <= 2*v1; i++) 
    {
        for(int j=v2; j <= 2*v2; j++) 
        {
            for(int k=v3; k <= 2*v3; k++) 
            {
                if(i>j && j>k) 
                {
                    if(k>=vm && k <= 2*vm) 
                    {
                        if(i > 2*vm && j > 2*vm) 
                        {
                            cout << i << endl;
                            cout << j << endl;
                            cout << k << endl;
                            return 0;
                        }
                    }
                }
            }
        }
    }
    cout << -1 << endl;
    return 0;
}