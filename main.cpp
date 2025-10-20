#pragma optimize "Ofast"
#include <bits/stdc++.h>
#define int long long
using namespace std;
int mini(int a, int b) {
    bool cmp = a < b;
    bool cmp2 = !cmp;
    return a * cmp + b * cmp2;
}
signed main() {
    auto time = chrono::system_clock::now();
    for(int i = 0; i < 10000000; i ++) {
        int a = min(rand(), rand());
    }

    auto newtime = chrono::system_clock::now();
    chrono::duration<double> elapsed_seconds = newtime-time;
    cout<<"Standard min took " << elapsed_seconds.count()<<" seconds"<<'\n';



    auto time2 = chrono::system_clock::now();
    for(int i = 0; i < 10000000; i ++) {
        int a = mini(rand(), rand());
    }
    auto newtime2 = chrono::system_clock::now();
    chrono::duration<double> elapsed_seconds2 = newtime2-time2;
    cout<<"orz min took " << elapsed_seconds2.count()<<" seconds"<<'\n';
    return 0;
}
