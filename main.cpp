#include <iostream>
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
//int getgcd(int m, int n){
//    if (m == 0)
//        return n;      // قاعدة التوقف
//    return getgcd(n % m, m); // استدعاء عكسي صحيح
//}

class Solution {
public:
    int reverse(int x) {
    int rev=0 ;
    int digit;
    if(x<0){
    x=x*-1;
     while(x!=0){
        digit=x%10;
        rev=digit+rev*10;
        x=x/10;
    }
    return rev*-1;
    }
    else{
            while(x!=0){
        digit=x%10;
        rev=digit+rev*10;
        x=x/10;
    }
    return rev;
    }
    }
};
int main() {
    Solution s ;
    cout<<s.reverse(20);
//    int k;
//    int m,n;
//    cin>>m>>n;
//    k=min(m,n);
//    while(k>0){
//        if(m%k==0&&n%k==0){
//             cout<<k;
//             break;
//        }
//            k--;
//    }
//cout<<getgcd(24,12);
//    return 0;
//}
}


