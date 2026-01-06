#include <iostream>
using namespace std;

int main(){

    int a,b,result=1,i;
    cout<<"enter number:";
    cin>>a;

    cout<<"enter power:";
    cin>>b;

    for(i=1;i<=b;i++){
        result=result*a;
    }
    cout<<"result is:"<<result<<endl;

    return 0;
}