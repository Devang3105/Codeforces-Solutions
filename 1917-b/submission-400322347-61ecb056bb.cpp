#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;
    map<char,int>freq;
    int cnt = 0;
    vector<int> distinct(n,0);

    for(int i=0; i<n; i++){
        freq[s[i]]++;
        if(freq[s[i]]==1){
            cnt++;
        }
        distinct[i]=cnt;
    }
    ll ans = 0;
    for(int i=0; i<n; i++){
        ans+=distinct[i];
    }

    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}