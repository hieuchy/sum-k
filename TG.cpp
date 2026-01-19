#pragma GCC optimize("O3")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,popcnt,lzcnt")

#include <bits/stdc++.h>
using namespace std;
#define TASK ""
#define pb push_back
#define F first
#define S second
typedef long long ll;
typedef vector<int> vi;
typedef vector<long long> vl;
typedef map<int,int> mp;
typedef unsigned long long ull;
typedef double db;

vi v;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    if (fopen(TASK ".INP", "r")) {
        freopen(TASK ".INP", "r", stdin);
        freopen(TASK ".OUT", "w", stdout);
    }
    int n,k;cin >> n >> k;
    for(int i=0 ; i < n; i++){
        int x;cin >> x;
        v.pb(x);
    }
    int l = 0;
    int cnt = 1;
    int sum = 0;
    for(int r = 0; r < n; r++){
        sum += v[r];
        while(sum > k){
            sum -= v[l];
            l++;
        }
        cnt += (r - l + 1);
    }
    cout << cnt;


    return 0;
}
