#include <stdio.h>

enum Seviyeler {
	DUSUK = -10,
	ORTA = 20,
	YUKSEK = 40
};

int main()
{
	enum Seviyeler OdaSicakligi = YUKSEK;
	
	printf("%d", OdaSicakligi);
	
	return 0;
}