// Problem: 1955D - Inaccurate Subsequence Search
// Link: https://codeforces.com/problemset/problem/1955/D

#include <bits/stdc++.h>

using namespace std;

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin>>t;
    long long n,m,k;
    while(t--){
        cin>>n>>m>>k;
        vector<long long > a(n);
        vector<long long > b(m);
        map< long long,long long> mp;
        for(int i=0; i<n; i++){
            cin>>a[i];
        }
        for(int i=0; i<m; i++){
            cin>>b[i];
            mp[b[i]]++;
        }
        long long total_good=0;
        long long l=0;
        long long count=0;
        
        map<long long, long long> window_map;
        for(long long r=0; r<n; r++){
            window_map[a[r]]++;
            if( window_map[a[r]]<=mp[a[r]]){
                count++;
            }
            if(r-l+1==m){
                if(count>=k){
                    total_good++;
                }
                
                if(window_map[a[l]]<=mp[a[l]]){
                    count--;
                  }
                 window_map[a[l]]--;
                 l++;
             }
        }
    
        cout<<total_good<<"\n";
        
        } 
    
    
   return 0;
}
