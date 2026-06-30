/*
   Este e o jogo do "Acertou: Perdeu"
   DESENVOLVIDO POR MARCO AURELIO
   Data: 28/05/26 - Lab. 213
*/

#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <string>
using namespace std;

int main(int argc, char** argv)
{
	int oculto;
	int li;
	int ls;
	int vez;
	int palpite;
	int qtde;
	int erros;
	string nomes[5];

	li = 1;
	ls = 100;
	vez = 1;
	erros = 0;

	srand(time(NULL));
	oculto = rand() % 100;

	do
	{
		cout << "Quantos jogadores vao participar? (2..5): ";
		cin >> qtde;
	}
	while (qtde < 2 || qtde > 5);

	for (int i = 0; i < qtde; i++)
	{
		cout << "Nome do jogador " << i + 1 << ": ";
		cin >> nomes[i];
	}

	do
	{
		erros = 0;

		do
		{
			cout << nomes[vez - 1] << ", informe numero entre " << li << " e " << ls << ": ";
			cin >> palpite;

			if (palpite <= li || palpite >= ls)
			{
				erros++;

				if (erros == 1)
					cout << "Palpite invalido. Verifique." << endl;

				if (erros == 2)
					cout << "Palpite continua invalido. Preste atencao no intervalo." << endl;

				if (erros == 3)
				{
					cout << "Sem condicao. " << nomes[vez - 1] << " nao tem condicao de continuar participando. Voce perdeu!" << endl;
					cout << "O numero oculto era: " << oculto << endl;
					return 0;
				}
			}
		}
		while (palpite <= li || palpite >= ls);

		if (palpite < oculto)
			li = palpite;
		else if (palpite > oculto)
			ls = palpite;
		else
			cout << "Parabens " << nomes[vez - 1] << ", voce perdeu!!!" << endl;

		vez = vez + 1;
		if (vez > qtde)
			vez = 1;
	}
	while (palpite != oculto);

	return 0;
}
