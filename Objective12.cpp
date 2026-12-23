
#include<iostream>
using namespace std;

class Complex {
    int real;
    int img;

public:
    Complex(int real, int img){
        this->real = real;
        this->img = img;
    }

    Complex operator + (Complex c){
        return Complex(real + c.real, img + c.img);
    }

    Complex operator - (){
        return Complex(-real, -img);
    }

    void display(){
       
            cout << real << " + " << img << "i" << endl;

    }
};

int main(){
    Complex c1(2,4);
    Complex c2(3,6);

    Complex c3 = c1 + c2;
    Complex c4 = -c1;

    c3.display();
    c4.display();

    return 0;
}
