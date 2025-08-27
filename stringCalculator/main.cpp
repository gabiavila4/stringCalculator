//
//  main.cpp
//  stringCalculator
//
//  Created by Gabriela Avila on 8/27/25.
//

#include <iostream>
#include <cassert>
#include <string>
 
using namespace std;
 
int string_calculator(string str) {
    int total = 0;
    for (char c : str){
        if (isdigit(c))
        {
            int cc = c - '0';
            total = total + cc;
            
        }
        
    }
    cout << " " <<total << " ";
    return total;
}
 
int main() {
    assert(string_calculator("") == 0);
    assert(string_calculator("0") == 0);
    assert(string_calculator("1") == 1);
    assert(string_calculator("1,2") == 3);
    assert(string_calculator("4,5,6") == 15);
    
    // And so on with more examples...
}
