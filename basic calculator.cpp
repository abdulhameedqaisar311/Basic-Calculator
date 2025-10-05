#include <iostream>

using namespace std;

int main()
{
   float num1,num2,result;
   char operation;
   cout<<"Enter 1st Number: ";
   cin>>num1;
   cout<<"Enter 2nd Number: ";
   cin>>num2;
   cout<<"Select Operation: +,-,*,/"<<endl;
   cin>>operation;
   if(operation=='+')
   {
       result=num1+num2;
   }
    else if(operation=='-')
    {
        result=num1-num2;
    }
    else if(operation=='*')
    {
        result=num1*num2;
    }
    else if(operation=='/')
    {
        result=num1/num2;
    }
    else
    {
        cout<<"Enter Valid operation"<<endl;
        return 0;
    }
    cout<<"Result= "<<result<<endl;
    return 0;
}
