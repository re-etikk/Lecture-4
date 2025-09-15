#include<iostream>
using namespace std;
int main()
{ 
    int n,i;
    cout <<"Enter the number of table: ";
    cin>>n;

    for(i=1;i<=10;i=i+3)
    {
        cout<<n<<"*"<<i<<"="<<n*i<<endl;
    }
}