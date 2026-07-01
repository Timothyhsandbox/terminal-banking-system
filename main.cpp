#include <iostream>
#include <vector>
#include <string>

#include "customer.hpp"

int main(){
    //Loop to get all attributes of customer with exception handling.
    Customer c1{"0000","Test","Middle","User","0000","test@example.com"};

    std::cout << c1 << std::endl;
    std::cout << c1.get_name() << c1.get_pin() << c1.get_id() << std::endl;
    

    return 0;
}