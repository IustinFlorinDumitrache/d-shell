#include <iostream>
#include <stdio.h>
#include <string>

void shell(){
    std::string buff;
    std::cout << "$" << " ";
    std::cin >> buff;
    system(buff.c_str());
}


int main()
{
    while(1){
        shell();
    }

    
    return 0;
}