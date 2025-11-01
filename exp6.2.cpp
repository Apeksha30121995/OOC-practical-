#include<iostream>
using namespace std;

class Vehicle{
    public:
        Vehicle() { cout<<"This is a Vehicle \n";}
};
class Car: public Vehicle{
    public: 
        Car(){cout<<"This Vehicle is Bus \n";}
        
};

class Bus: public Vehicle{
    public: 
        Bus() {cout<<"This Vehicle is Car \n";}
};

int main()
{
    cout<<"Name : Apeksha Pandurang Jagtap" << endl;
    cout<<"Roll No. : 7" << endl;
    cout<<"Batch : S1" << endl;
    
    Car obj1;
    Bus obj2;
    return 0;
}
