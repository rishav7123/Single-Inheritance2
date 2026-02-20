// Single Inheritance

#include<iostream>
using namespace std;

class A{
    public:
    int x = 20;
    void show(){
        cout<<"Hello"<<endl;
    }
};

class B : public A{
    public:
    int y = 30;
    void display(){
        cout<<"World"<<endl;
    }
};

int main(){
    A a;
    B b;
    b.show();
    cout<<a.x;
    a.show();
    b.display();

    return 0;
}