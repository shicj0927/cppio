# C++ 跨平台终端/文件输入输出库

主要代码工作由 ChatGPT 完成

避免输入/输出/文件名乱码

## 函数

1. `io::cin`
	与 `std::cin` 类似，在 Win 下自动将936代码页转换为utf-8，支持 `getline`。添加 `io::cin.ignoreLine()` 用于清除缓存的换行符。
2. `io::cout`
	与 `std::cout` 类似，在 Win 下自动将utf-8转换为936代码也输出，支持颜色转义符。
3. `io::ifstream`
	与 `std::ifstream` 类似，在 Win 下正确处理utf-8文件名，编码为utf-8。包含 `.ignoreLine()`，支持 `getline`。
4. `io::ofstream`
	与 `std::ofstream` 类似，在 Win 下正确处理utf-8文件名，编码为utf-8。
5. `io::pause(msg)`
	提示按任意键继续，msg为显示的消息，留空为默认。
6. `io::endl`
	输出换行并清理缓冲区。
7. `io::color`
	包含 reset, red, green, yellow, blue, magenta, cyan 等常用颜色。

用法：直接引用 `io.h`，函数在 `io` 命名空间下。

## 实例（ex.cpp）

```cpp
#include "io.h"
#include <string>
int main(){
	io::cout<<io::color::red<<"hello world"<<io::color::reset<<io::endl;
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
```
