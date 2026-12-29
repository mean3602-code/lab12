#include<iostream>
using namespace std;
long long gcd(long long,long long);
int main(){
    int x, y;
    cin >> x >> y;
    cout << gcd(x,y);
    return 0; 
}
long long gcd(long long x,long long y){
    if(x%y == 0){
        return y;
    }
    else{
        return gcd(y,x%y);
    }
}