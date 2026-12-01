#include<iostream>
using namespace std;

template<class T>
T findmax(T a ,T b)
{
  if(a>b)
{
  return a;
}
  else
{
  return b;
}
}
template<class T>
T findmin(T c ,T d)
{
 if(c<d)
{
return c;
}
else
{
return d;
}
template<class T>
T swapvalue(T &p, T &q)
{
T temp;
p=q;
q=temp;
}
}
int main()
{
cout<<"The max value is:"<<findmax(8,9);
cout<<"The max value float is:"<<findmax(6.6,7.8);
cout<<"The min value is:"<<findmin(7,6);
cout<<"The min value float is"<<findmin(7.9,2.1);
int p=10, q=20;
cout<<"After swap p="<< p <<",q="<< q <<endl;

return 0;
}
