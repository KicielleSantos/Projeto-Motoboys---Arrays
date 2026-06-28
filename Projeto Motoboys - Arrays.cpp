#include <iostream>

using namespace std;

int main()
{
    float faturamento[10];
    float valor;
    float total;
    float comissao;
    float totalComissao;
    float maior;

    int opcao;
    int moto;
    int destaque;
    int i;

    // Inicializa o vetor
    for(i = 0; i < 10; i++)
    {
        faturamento[i] = 0;
    }

    do
    {
        cout << "\n===== MENU =====" << endl;
        cout << "0 - Finalizar o dia" << endl;
        cout << "1 - Informar entrega" << endl;
        cout << "2 - Listar faturamentos" << endl;
        cout << "3 - Listar comissoes" << endl;
        cout << "4 - Motoboy destaque" << endl;
        cout << "Opcao: ";
        cin >> opcao;

        switch(opcao)
        {
            case 1:

                do
                {
                    cout << "Numero do motoboy (1 a 10): ";
                    cin >> moto;
                }
                while(moto < 1 || moto > 10);

                cout << "Valor da entrega: R$ ";
                cin >> valor;

                faturamento[moto - 1] = faturamento[moto - 1] + valor;

                break;

            case 2:

                total = 0;

                cout << endl;

                for(i = 0; i < 10; i++)
                {
                    cout << "Moto: " << i + 1
                         << " - R$ " << faturamento[i] << endl;

                    total = total + faturamento[i];
                }

                cout << "Total: R$ " << total << endl;

                break;

            case 3:

                totalComissao = 0;

                cout << endl;

                for(i = 0; i < 10; i++)
                {
                    comissao = faturamento[i] * 0.10;

                    cout << "Moto: " << i + 1
                         << " - Comissao: R$ "
                         << comissao << endl;

                    totalComissao = totalComissao + comissao;
                }

                cout << "Total de comissoes: R$ "
                     << totalComissao << endl;

                break;

            case 4:

                maior = faturamento[0];
                destaque = 1;

                for(i = 1; i < 10; i++)
                {
                    if(faturamento[i] > maior)
                    {
                        maior = faturamento[i];
                        destaque = i + 1;
                    }
                }

                cout << "Moto que mais faturou: "
                     << destaque
                     << " - R$ "
                     << maior
                     << endl;

                break;

            case 0:

                cout << "Dia finalizado." << endl;

                break;

            default:

                cout << "Opcao invalida!" << endl;
        }

    }
    while(opcao != 0);

    return 0;
}