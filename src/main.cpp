#include <iostream>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <string>
using namespace std;

int main(){

    fstream Hard_disk_opened("/dev/sdb1");

    unsigned char byte;

    while(Hard_disk_opened.read(reinterpret_cast<char*>(&byte),1)){
        cout<<hex<<setw(2)<<setfill('0')<<(int)byte<<" ";
    }
    
    
    
  
    
    
    
}