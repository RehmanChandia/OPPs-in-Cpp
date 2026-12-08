// h AND IMPLE FILE  file 
#ifndef CLASS_H
#define CLASS_H
#include <iostream>
using namespace std;
class A{
    int ANum{0};
    protected:
    void print(){
        cout<<"ANum = "<<ANum<<endl;
    }
    public:
   A(int n)
{
    ANum = n;
}
};
class B {
    char BChar{};
    protected:
    void print(){
        cout<<"BChar = "<<BChar<<endl;
    }
    public:
    B(char c)
{
    BChar = c;
}
};
class C : public A, public B {
    double CNum{};
    public:
    C(double d, char ch, int n)
    : A(n), B(ch), CNum(d)
{
    
}
void print()
{
    B::print();

    cout << "CNum = " << CNum << endl;

    A::print();
}
};
#endif
//main file 
#include "class.h"
#include <iostream>
using namespace std;

int main()
{
    C c(23.9, 'b', 23);

    c.print();

    return 0;
}
