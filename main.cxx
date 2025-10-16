/** Use this main to test exercises. See the example with 'as1.0' below. 
 *  You can add all the exercise tests inside the same main.
 *  Don't forget to add includes properly.
 * */

#include "as1.hpp"
#include <iostream>

using namespace homework;

int main() { 
  int a= 2;
  int b= 3;
  int c= 4;

swap_ptr(&a, &b, &c);
std::cout << a << std::endl;
std::cout<< b<< std::endl;
std::cout << c << std::endl;

//testing 1.2
UniqueData o{42};
  std::cout<< (o.get()==42) << std::endl;
  o.set(99);
  std::cout << (o.get()==99) << std::endl;

}

