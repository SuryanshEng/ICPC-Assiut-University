#include<bits/stdc++.h>
using namespace std;    
int main(){
    long long M,N;
    cin>>M>>N;
    long long last_digit_M,last_digit_N;
    last_digit_M = M%10;
    last_digit_N = N%10;
    cout << last_digit_M + last_digit_N << "\n";    
    return 0;
}