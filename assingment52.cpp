#include<iostream>
using namespace std;

template<class T>
class Calculator
{
T num1 , num2;
public:
void accept()
{
cout<<"Enter the first value";
cin>>num1;

cout<<"Enter the second value"<<endl;
cin>>num2;
}

T addition()
{
return num1+num2;
}

T largervalue()
{
if(num1>num2)
{
return num1;
}
else
{
return num2;
}
}

void display()
{
cout<<"The addition for int is:"<<addition()<<endl;
cout<<"The addition for float is:"<<addition()<<endl;
cout<<"The larger value is:"<<largervalue()<<endl;
}
};
int main()
{
Calculator<int>cal;
Calculator<float>fcal;
cal.accept();
cal.display();
 return 0;
}
