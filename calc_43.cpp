#include <iostream>
#include <algorithm>
#include <array>
#include <tuple>
#include <cstdio>

#define AC_BLACK "\x1b[30m"
#define AC_RED "\x1b[31m"
#define AC_GREEN "\x1b[32m"
#define AC_YELLOW "\x1b[33m"
#define AC_BLUE "\x1b[34m"
#define AC_MAGENTA "\x1b[35m"
#define AC_CYAN "\x1b[36m"
#define AC_WHITE "\x1b[37m"
#define AC_NORMAL "\x1b[m"
#define AC_YELLOW_BOLD "\033[1;33m"         
#define AC_CYAN_BOLD "\033[1;36m" 
#define AC_BOLD_BLUE "\e[1;34m" 
#define AC_BOLD "\033[1m"
#define AC_UNDERLINE "\033[4m"      
#define AC_RED_BACKGROUND "\033[41m"
#define AC_ITALIC "\x1B[3m"



using namespace std;


class Tatts
{
	public:
	int c, n;
	int m[7];
	
	void sooty()
    {
		for (c = 1; c <= 6; c++)
		{    
			m[c] = rand()%45 + 1;
			std::cout << m[c] << " ";
		}
		n = sizeof(m)/sizeof(m[0]);
//		return m;
	 } 

	
	
	void soot(int arry[])
	{
		int z;
		std::cout << std::endl;
		std::sort(arry, arry + n);
		std::cout << std::endl;
		for (z = 1; z <= 6; z++) 
			{   
			std::cout << arry[z] << " ";
			} 
		std::cout << std::endl;
		return ;    
     }
  };
    

int main() 
{ 
	Tatts obj; 
	srand(time(0));	
	
	typedef void (Tatts::*FnPtr)(void); 
	FnPtr func_arry[2] = { &Tatts::sooty };  
	
		system("clear");
		int choice;
		std::cout << "1) Tatts_one";
		std::cout << std::endl;
/*		std::cout << "2) Tatts_two";
		std::cout << std::endl;
		std::cout << "3) Tatts_three";
		std::cout << std::endl;*/
		std::cout << "Enter Choice or Any Other Key to Exit:-";
		std::cin >> choice; 
		(obj.*func_arry [choice -1])();
		return 0;
}	

       
    
    

		
    
    
