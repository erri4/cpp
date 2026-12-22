#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main(){
    ll n;
    cin >> n;
    ll sum = (n + 1) * n / 2;
    ll tmp;
    for (ll i = 0; i < n - 1; i++){
        cin >> tmp;
        sum -= tmp;
    }
    cout << sum;
    return 0;
}