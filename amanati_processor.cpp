// Optional C++ module. Input CSV columns: category,status (UTF-8).
// Build: g++ -std=c++17 -O2 amanati_processor.cpp -o amanati_processor
#include <iostream>
#include <sstream>
#include <string>
int main(){std::string line;int incoming=0,outgoing=0,complaints=0,pending=0,total=0;std::getline(std::cin,line);while(std::getline(std::cin,line)){if(line.empty())continue;std::stringstream s(line);std::string c,st;std::getline(s,c,',');std::getline(s,st,',');++total;if(c=="incoming")++incoming;else if(c=="outgoing")++outgoing;else if(c=="complaint")++complaints;if(st=="pending"||st=="waiting"||st=="processing")++pending;}std::cout<<"total="<<total<<"\nincoming="<<incoming<<"\noutgoing="<<outgoing<<"\ncomplaints="<<complaints<<"\npending="<<pending<<"\n";}
