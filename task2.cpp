#include <iostream>
using namespace std;

int main() 
{
    int n = 13;
  
    int rem{}, binary{0}, place{1};
    while (n>0){
        rem = n % 2;
        binary = binary + rem * place;
        place = place * 10;
        n = n/2;

    }
    cout<<binary;
    
    return 0;
}
