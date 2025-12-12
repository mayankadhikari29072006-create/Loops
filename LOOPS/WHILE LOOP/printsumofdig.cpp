#include <iostream>
using namespace std;

int main(){
int n=10829;
int digSum=0;
int i=1;
while(n>0){
int LastDig=n%10;
digSum+=LastDig;
n=n/10;
}
cout<<"Sum= "<<digSum<<endl;
return 0;
}