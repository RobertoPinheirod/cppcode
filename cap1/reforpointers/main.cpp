#include <iostream>

void separaparimpar(const int juntos[], size_t dimensao, int*& pares, int& numpares, int*& impares, int& numimpares ){
        for ( int i=0;i < dimensao;i++){
            if( juntos[i] % 2 ==0){
                numpares++;
            }else{
                numimpares++;
            }
        }
        pares = new int[numpares];
        impares = new int[numimpares];
        int contapar {0};
        int contaimpar{0};
        for(int i=0;i<dimensao;i++){
            if( juntos[i]%2==0){
                pares[contapar++] = juntos[i];
            }else{
                impares[contaimpar++] = juntos[i];
            }
        }
    }

    int main(){
        int vetor[] {0,1,2,3,4,5,6,7,8,9};
        int* meuspares {nullptr};
        int* meusimpares{nullptr};
        int numpar{0};
        int numimpar{0};
        separaparimpar(vetor,10, meuspares, numpar, meusimpares, numimpar );
        for (int i{0};i<numpar;i++){
             std::cout << meuspares[i] << std::endl;
        }
    }