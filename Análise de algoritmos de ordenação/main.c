/**
 * @file main.c
 * @author Francisco Tiago De Souza Liberato (tiagoliberato@alu.ufc.br)
 * @brief Avaliação Continuada 03
 * @version 0.1
 * @date 2025-10-13
 * 
 * @copyright Copyright (c) 2025
 * 
 */
#include <stdio.h>
#include <stdlib.h> 
#include <time.h>
#include <stdbool.h>


/** Algoritmo BubbleSort
 *  A função recebe como paramêtros um vetor de inteiros A[] e um inteiro n como tamanho do vetor,
 *  ordena esse vetor em ordem crescente e não retorna nada
*/
void BubbleSort(int n, int A[]) {   
    for (int i = 0; i < n-1; ++i) {   
		for (int j = n-1; j > i; --j) {
			if (A[j] < A[j-1]) { 
				int aux = A[j];
				A[j] = A[j-1];
				A[j-1] = aux;  
			}
		}
	}
}

//------------------------------------------------------------------------------------------------


/* Algoritmo InsertionSort
 * A função recebe como paramêtros um vetor de inteiros A[0...n-1] e um inteiro n como tamanho do vetor,
 * ordena esse vetor em ordem crescente e não retorna nada
*/
void insertionsort ( int A [] , int n) {
	for (int j = 1; j < n; j ++) {
 		int key = A [j];
 		int i = j -1;
 		while (i >= 0 && A[i] > key ) {
 			A[i+1] = A [i];
 			i --;
 		}
 		A[i+1] = key ;
 	}
 }

//------------------------------------------------------------------------------------------------

/*Algoritmo Selectionsort
* A função recebe como paramêtros um vetor de inteiros A[0...n-1] e um inteiro n como tamanho do vetor,
 * ordena esse vetor em ordem crescente e não retorna nada
*/
void Selectionsort ( int A [] , int n) {
	for (int i = 0; i < n -1; i ++) {
		int indexMin = i;
		for (int j = i +1; j < n; j ++){
			if(A[j] < A[indexMin])
				indexMin = j;
				int aux = A [i];
				A[i ] = A[indexMin];
				A[indexMin] = aux ;
		}		
	}
}


// Algoritmo MergeSort

 /* Função Intercala
  A funcao recebe os vetores A[p..q] e A[q +1.. r]
 * e rearranja A[p..r] em ordem crescente */
void Intercala ( int A [] , int p , int q , int r) {

int W[r -p +1]; // Vetor auxiliar
int i = p , j = q +1 , k = 0;

 // Intercala A[p..q] e A[q +1.. r]
while (i <= q && j <= r) {
	if (A [i] <= A[j])
		W[k++] = A [i++];
	else
		W[k++] = A [j++];
}
while (i <= q) W[k ++] = A [i ++]; //copia o restante do vetor do lado esquerdo
while (j <= r) W[k ++] = A [j ++]; //copia o restante do vetor do lado direito

// Copia vetor ordenado W para o vetor A
for (i = p; i <= r; i ++)
	A[i] = W[i-p];

}

/* A função recebe um vetor de inteiros A[0..n-1], um inteiro p (inicio do vetor), um inteiro r (final do vetor)
   Chama a si mesma recursivamente para dividir esse vetor e depois o ordena com a função intercala
   */
void mergesort ( int A [] , int p , int r) {
	if (p < r) {
 		int q = (p + r) / 2; // Dividimo o vetor em duas partes (etapa de divisão)
 		mergesort (A , p , q ); //chamamos a função recursiva para cada uma dessas duas partes(etapa de conquista)
 		mergesort (A , q + 1, r); 
 		Intercala (A , p , q , r ); //chamamos a função intercala para ordenar os vetors divididos do menor para o maior(combinação)
	}
 }
// ----------------------------------------------------------------------

// Algoritmo QuickSort

 /* Função Partition
 * Recebe um vetor A[l..r] com l <= r.
 * Rearranja os elementos do vetor e devolve
 * j em l..r tal que A[l..j -1] <= A[j] < A[j +1.. r].
 */
int partition ( int A [] , int l , int r) {
	int pivo = A[r ];
	int j = l;
	for (int k = l ; k < r; k ++) {
		if (A [k] <= pivo ) {
			int aux = A [k];
 			A[k] = A[j];
 			A[j] = aux ;
 			j ++;
		}
	}
	A[r] = A[j];
	A[j] = pivo ;
	return j;
}

/**
 * Esta funcao rearranja o vetor A[l..r],
 * com l <= r, de modo que ele fique
 * em ordem crescente .
 */
void quicksort ( int A [] , int l , int r) {
 	if (l < r) {
		int j = partition (A , l , r);
 		quicksort (A , l , j -1) ;
		quicksort (A , j +1 , r);
 	}
 }


 //-----------------------------------------------------------------------------

 /* Algoritmo Counting Sort
  * Recebe como parâmetros um vetor arr[] (vetor de inteiros) e um inteiro n (tamanho do vetor)
  * Ordena contando a frequência de cada valor e reconstruindo o vetor em ordem crescente
  */
void countingSort(int arr[], int n) {
    // Encontra o maior elemento (para saber o tamanho do array de contagem)
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];
    }

    // Cria o array de contagem e inicializa com 0
    int* count = (int*) calloc(max + 1, sizeof(int));

    // Conta a frequência de cada elemento
    for (int i = 0; i < n; i++)
        count[arr[i]]++;

    // Reconstrói o array ordenado
    int idx = 0;
    for (int i = 0; i <= max; i++) {
        while (count[i] > 0) {
            arr[idx++] = i;
            count[i]--;
        }
    }

    free(count);
}


/** 
 * Funcao que gera arquivos binarios, cada um contendo numeros aleatorios.
 * Essa funcao recebe um array 'vetor_tam' que contem todos os tamanhos N
 * de vetores aleatorios que serao gerados. O parametro 'num_iteracoes' eh
 * o tamanho do array 'vetor_tam' 
 */
void gera_dados(int num_iteracoes, const int vetor_tam[]) 
{
	for(int n = 0; n < num_iteracoes; ++n) {
		// para cada tamanho n, sao gerados 5 vetores de tamanho n com numeros aleatorios
		for(int semente = 0; semente < 5; semente++) {

			char nome_arquivo[150];
            snprintf(nome_arquivo, sizeof(nome_arquivo),
                     "../dados/random%d_%d.dat", n, semente);

			FILE *fout = fopen(nome_arquivo, "wb");
            if (fout == NULL) {
                perror("Erro ao criar arquivo");
                exit(EXIT_FAILURE);
            }

			srand((unsigned) time(NULL) + semente); // semente variável
            int tamanho_vetor = vetor_tam[n];
            int r;

			for (int i = 0; i < tamanho_vetor; i++) {
                r = rand()%1000; //gera números no intervalo de 0 a 999
                fwrite(&r, sizeof(r), 1, fout); // escreve número em binário
            }

            fclose(fout);
		}
	}
}

// ------------------------------------------------------------------

/*
 * Recebe um vetor de inteiros A[0..n-1] como argumento e o preenche
 * com os n inteiros contidos no arquivo binario de mesmo nome que a 
 * string nomeArquivo
 */
void ler_dados(int n, int A[], const char *nomeArquivo) {
    FILE *input_file = fopen(nomeArquivo, "rb"); // abre arquivo binário para leitura
    if (input_file == NULL) {
        perror("Erro ao abrir o arquivo para leitura");
        exit(EXIT_FAILURE);
    }

    size_t lidos = fread(A, sizeof(int), n, input_file);
    if (lidos != (size_t)n) {
        fprintf(stderr, "Aviso: esperava ler %d inteiros, mas leu %zu.\n", n, lidos);
    }

    fclose(input_file); // fecha o arquivo
}


// ----------------------------------------------------------------------------
// Funcao Principal
int main() { 

	// Os tamanhos dos vetores a serem testados estao guardados neste vetor 'tam'	
	// tamanhos reais para o projeto
	const int tam[] = {1000, 2000, 3000, 4000, 5000, 6000, 7000, 8000, 9000, 10000, 
	                   11000, 12000, 13000, 14000, 15000, 16000, 17000, 18000, 19000, 
					   20000, 21000, 22000, 23000, 24000, 25000, 26000, 27000, 28000, 
					   29000, 30000, 31000, 32000, 33000, 34000, 35000, 36000, 37000, 
					   38000, 39000, 40000, 41000, 42000, 43000, 44000, 45000, 46000, 
					   47000, 48000, 49000, 50000, 51000, 52000, 53000, 54000, 55000, 
					   56000, 57000, 58000, 59000, 60000, 61000, 62000, 63000, 64000, 
					   65000, 66000, 67000, 68000, 69000, 70000, 71000, 72000, 73000, 
					   74000, 75000, 76000, 77000, 78000, 79000, 80000, 81000, 82000, 
					   83000, 84000, 85000, 86000, 87000, 88000, 89000, 90000, 91000, 
					   92000, 93000, 94000, 95000, 96000, 97000, 98000, 99000, 100000};
	
	
	const int TOTAL_N = sizeof(tam)/sizeof(tam[0]); // determina tamanho do vetor 'tam'
	
	// ------------------------------------------------------------
	// Etapa 1: Gerar arquivos contendo numeros aleatorios
	// Os arquivos sao gerados e salvos na pasta com nome 'dados'
	gera_dados(TOTAL_N, tam);
	

	// ------------------------------------------------------------
	// Etapa 2 - Execução do BubbleSort
	// Para cada arquivo gerado na etapa 1, ler o arquivo e popular
	// um vetor de inteiros com os dados lidos.
	FILE *ofs = fopen("../resultados/resultadoBubble.txt", "w"); 
    if (ofs == NULL) {
        perror("Erro ao abrir o arquivo para escrita");
        exit(EXIT_FAILURE);
    }
	
	for(int iteracao = 0; iteracao < TOTAL_N; iteracao++) {
		
		long double duracao_media_bubble = 0.0;
		const int tamanho_vetor = tam[iteracao]; // pega o tamanho do vetor para esta iteracao
		int vetor[tamanho_vetor]; // cria vetor a ser ordenado
		
		for(int semente = 0; semente < 5; semente++) 
		{	
			char nome_arquivo[150];
            snprintf(nome_arquivo, sizeof(nome_arquivo),
                     "../dados/random%d_%d.dat", iteracao, semente);
			
			ler_dados(tamanho_vetor, vetor, nome_arquivo);
			
			// BubbleSort ---------------------------------------------------------
			// obtendo o tempo inicial
			clock_t ini = clock();
		
			BubbleSort(tamanho_vetor, vetor); // ordena o vetor usando o BubbleSort
		
			// obtendo o tempo final
			clock_t fim = clock();
		
			// obtendo a duracao total da ordenacao
			long double duracao_bubble = (double)(fim - ini) * 1e6 / CLOCKS_PER_SEC;

			duracao_media_bubble += duracao_bubble;			
		}	
		
		duracao_media_bubble = duracao_media_bubble / 5.0;
		printf("[Bubble] N = %d, tempo medio de execucao = %.2Lf microssegundos\n", tamanho_vetor, duracao_media_bubble);
		fprintf(ofs, "%d %Lf\n", tamanho_vetor, duracao_media_bubble);
	}
	
	fclose(ofs); // fecha arquivo de resultados do BubbleSort
	// ------------------------------------------------------------

	// Etapa 3 - Execução do InsertionSort
	// Para cada arquivo gerado na etapa 1, ler o arquivo e popular
	// um vetor de inteiros com os dados lidos.
	FILE *ofs2 = fopen("../resultados/resultadoInsertion.txt", "w"); 
    if (ofs2 == NULL) {
        perror("Erro ao abrir o arquivo para escrita");
        exit(EXIT_FAILURE);
    }
	
	for(int iteracao = 0; iteracao < TOTAL_N; iteracao++) {
		
		long double duracao_media_Insertion = 0.0;
		const int tamanho_vetor = tam[iteracao]; // pega o tamanho do vetor para esta iteracao
		int vetor[tamanho_vetor]; // cria vetor a ser ordenado
		
		for(int semente = 0; semente < 5; semente++) 
		{	
			char nome_arquivo[150];
            snprintf(nome_arquivo, sizeof(nome_arquivo),
                     "../dados/random%d_%d.dat", iteracao, semente);
			
			ler_dados(tamanho_vetor, vetor, nome_arquivo);
			
			// SelectionSort ---------------------------------------------------------
			// obtendo o tempo inicial
			clock_t ini2 = clock();
		
			insertionsort(vetor,tamanho_vetor); // ordena o vetor usando o Insertion
		
			// obtendo o tempo final
			clock_t fim2 = clock();
		
			// obtendo a duracao total da ordenacao
			long double duracao_Insertion = (double)(fim2 - ini2) * 1e6 / CLOCKS_PER_SEC;

			duracao_media_Insertion += duracao_Insertion;			
		}	
		
		duracao_media_Insertion = duracao_media_Insertion / 5.0;
		printf("[Insertion] N = %d, tempo medio de execucao = %.2Lf microssegundos\n", tamanho_vetor, duracao_media_Insertion);
		fprintf(ofs2, "%d %Lf\n", tamanho_vetor, duracao_media_Insertion);
	}
	
	fclose(ofs2); // fecha arquivo de resultados do InsertionSort
	// ------------------------------------------------------------

	// Etapa 4- Execução do SelectionSort
	// Para cada arquivo gerado na etapa 1, ler o arquivo e popular
	// um vetor de inteiros com os dados lidos.
	FILE *ofs3 = fopen("../resultados/resultadoSelection.txt", "w"); 
    if (ofs3 == NULL) {
        perror("Erro ao abrir o arquivo para escrita");
        exit(EXIT_FAILURE);
    }
	
	for(int iteracao = 0; iteracao < TOTAL_N; iteracao++) {
		
		long double duracao_media_Selection = 0.0;
		const int tamanho_vetor = tam[iteracao]; // pega o tamanho do vetor para esta iteracao
		int vetor[tamanho_vetor]; // cria vetor a ser ordenado
		
		for(int semente = 0; semente < 5; semente++) 
		{	
			char nome_arquivo[150];
            snprintf(nome_arquivo, sizeof(nome_arquivo),
                     "../dados/random%d_%d.dat", iteracao, semente);
			
			ler_dados(tamanho_vetor, vetor, nome_arquivo);
			
			// SelectionSort ---------------------------------------------------------
			// obtendo o tempo inicial
			clock_t ini3 = clock();
		
			Selectionsort(vetor,tamanho_vetor); // ordena o vetor usando o Selectionsort
		
			// obtendo o tempo final
			clock_t fim3 = clock();
		
			// obtendo a duracao total da ordenacao
			long double duracao_Selection = (double)(fim3 - ini3) * 1e6 / CLOCKS_PER_SEC;

			duracao_media_Selection += duracao_Selection;			
		}	
		
		duracao_media_Selection = duracao_media_Selection / 5.0;
		printf("[Selection] N = %d, tempo medio de execucao = %.2Lf microssegundos\n", tamanho_vetor, duracao_media_Selection);
		fprintf(ofs3, "%d %Lf\n", tamanho_vetor, duracao_media_Selection);
	}
	
	fclose(ofs3); // fecha arquivo de resultados do SelectionSort
	//--------------------------------------------------------------


	// Etapa 5- Execução do MergeSort
	// Para cada arquivo gerado na etapa 1, ler o arquivo e popular
	// um vetor de inteiros com os dados lidos.
	FILE *ofs4 = fopen("../resultados/resultadoMerge.txt", "w"); 
    if (ofs4 == NULL) {
        perror("Erro ao abrir o arquivo para escrita");
        exit(EXIT_FAILURE);
    }
	
	for(int iteracao = 0; iteracao < TOTAL_N; iteracao++) {
		
		long double duracao_media_Merge = 0.0;
		const int tamanho_vetor = tam[iteracao]; // pega o tamanho do vetor para esta iteracao
		int vetor[tamanho_vetor]; // cria vetor a ser ordenado
		
		for(int semente = 0; semente < 5; semente++) 
		{	
			char nome_arquivo[150];
            snprintf(nome_arquivo, sizeof(nome_arquivo),
                     "../dados/random%d_%d.dat", iteracao, semente);
			
			ler_dados(tamanho_vetor, vetor, nome_arquivo);
			
			// MergeSort ---------------------------------------------------------
			// obtendo o tempo inicial
			clock_t ini4 = clock();
		
			mergesort(vetor,0, tamanho_vetor-1); // ordena o vetor usando o Mergesort
		
			// obtendo o tempo final
			clock_t fim4 = clock();
		
			// obtendo a duracao total da ordenacao
			long double duracao_Merge = (double)(fim4 - ini4) * 1e6 / CLOCKS_PER_SEC;

			duracao_media_Merge += duracao_Merge;			
		}	
		
		duracao_media_Merge = duracao_media_Merge / 5.0;
		printf("[Merge] N = %d, tempo medio de execucao = %.2Lf microssegundos\n", tamanho_vetor, duracao_media_Merge);
		fprintf(ofs4, "%d %Lf\n", tamanho_vetor, duracao_media_Merge);
	}
	
	fclose(ofs4); // fecha arquivo de resultados do MergeSort

	//------------------------------------------------------------

	// Etapa 6- Execução do QuickSort
	// Para cada arquivo gerado na etapa 1, ler o arquivo e popular
	// um vetor de inteiros com os dados lidos.

	FILE *ofs5 = fopen("../resultados/resultadoQuick.txt", "w"); 
    if (ofs5 == NULL) {
        perror("Erro ao abrir o arquivo para escrita");
        exit(EXIT_FAILURE);
    }
	
	for(int iteracao = 0; iteracao < TOTAL_N; iteracao++) {
		
		long double duracao_media_Quick = 0.0;
		const int tamanho_vetor = tam[iteracao]; // pega o tamanho do vetor para esta iteracao
		int vetor[tamanho_vetor]; // cria vetor a ser ordenado
		
		for(int semente = 0; semente < 5; semente++) 
		{	
			char nome_arquivo[150];
            snprintf(nome_arquivo, sizeof(nome_arquivo),
                     "../dados/random%d_%d.dat", iteracao, semente);
			
			ler_dados(tamanho_vetor, vetor, nome_arquivo);
			
			// QuickSort ---------------------------------------------------------
			// obtendo o tempo inicial
			clock_t ini5 = clock();
		
			quicksort(vetor,0, tamanho_vetor-1); // ordena o vetor usando o Quicksort
		
			// obtendo o tempo final
			clock_t fim5 = clock();
		
			// obtendo a duracao total da ordenacao
			long double duracao_Quick = (double)(fim5 - ini5) * 1e6 / CLOCKS_PER_SEC;

			duracao_media_Quick += duracao_Quick;			
		}	
		
		duracao_media_Quick = duracao_media_Quick / 5.0;
		printf("[Quick] N = %d, tempo medio de execucao = %.2Lf microssegundos\n", tamanho_vetor, duracao_media_Quick);
		fprintf(ofs5, "%d %Lf\n", tamanho_vetor, duracao_media_Quick);
	}
	
	fclose(ofs5); // fecha arquivo de resultados do QuickSort

	//-------------------------------------------------------------

	// Etapa 7- Execução do CountingSort
	// Para cada arquivo gerado na etapa 1, ler o arquivo e popular
	// um vetor de inteiros com os dados lidos.

	FILE *ofs6 = fopen("../resultados/resultadoCounting.txt", "w"); 
    if (ofs6 == NULL) {
        perror("Erro ao abrir o arquivo para escrita");
        exit(EXIT_FAILURE);
    }
	
	for(int iteracao = 0; iteracao < TOTAL_N; iteracao++) {
		
		long double duracao_media_Counting = 0.0;
		const int tamanho_vetor = tam[iteracao]; // pega o tamanho do vetor para esta iteracao
		int vetor[tamanho_vetor]; // cria vetor a ser ordenado
		
		for(int semente = 0; semente < 5; semente++) 
		{	
			char nome_arquivo[150];
            snprintf(nome_arquivo, sizeof(nome_arquivo),
                     "../dados/random%d_%d.dat", iteracao, semente);
			
			ler_dados(tamanho_vetor, vetor, nome_arquivo);
			
			// CountingSort ---------------------------------------------------------
			// obtendo o tempo inicial
			clock_t ini6 = clock();
		
			countingSort(vetor, tamanho_vetor); // ordena o vetor usando o Countingsort
		
			// obtendo o tempo final
			clock_t fim6 = clock();
		
			// obtendo a duracao total da ordenacao
			long double duracao_Counting = (double)(fim6 - ini6) * 1e6 / CLOCKS_PER_SEC;

			duracao_media_Counting += duracao_Counting;			
		}	
		
		duracao_media_Counting = duracao_media_Counting / 5.0;
		printf("[Counting] N = %d, tempo medio de execucao = %.2Lf microssegundos\n", tamanho_vetor, duracao_media_Counting);
		fprintf(ofs6, "%d %Lf\n", tamanho_vetor, duracao_media_Counting);
	}
	
	fclose(ofs6); // fecha arquivo de resultados do QuickSort


	
	return 0;
}
