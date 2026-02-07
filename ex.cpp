#include "io.h"
#include <string>
int main(){
	io::cout<<io::color::red<<"hello world"<<io::endl;
	io::cout<<"中文测试"<<io::endl;
	std::string filename;
	io::cin>>filename;
	io::ofstream fout(filename.c_str());
	if(fout.is_open()){
		fout<<"中文测试"<<io::endl;
		fout.close();
	}
	else{
		io::cout<<"Error"<<io::endl;
	}
	return 0;
}
