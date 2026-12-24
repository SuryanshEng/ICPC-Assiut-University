#include<bits/stdc++.h>
using namespace std;        
int main(){
    int n;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int s[n];
    s[0] = v[0];
    for(int i=1;i<n;i++){
        s[i] = s[i-1] + v[i];
    }
    int diff = max(s[0],s[n-1]-s[0])-min(s[0],s[n-1]-s[0]);
    sort(v.begin(),v.end());
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<diff<<endl;
    return 0;
}