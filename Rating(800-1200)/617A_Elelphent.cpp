#include<iostream>
using namespace std;
int main(){
    int dst;
    cin>>dst;
    int step = dst/5;
    if(dst%5!=0){
        step++;
    }
    cout<<step;
return 0;
}
