#include <iostream>

void main(int argc, char* argv[]) //void main прикольно, arg count и arg volue тоже прикольно но пока не понял что с этим можно сделать
{
	for (size_t i = 0; i < argc; i++)
	{
		std::cout << argv[i] << "\n";
	}



	
}