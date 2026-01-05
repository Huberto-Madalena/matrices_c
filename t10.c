#include <stdio.h>

#define M 2
#define N 3


void insert_matrix(int matrix_a[M][N]){
	for (int i=0; i <M; i++)
		for (int j=0; j<N; j++){
			printf("Bitte gib die Werte der 2x3 Matrix ein \n");
			scanf("%d", &matrix_a[i][j]);
	}

}

void read_matrix(int matrix_a[M][N], int matrix_b[N][M]){
	for (int i=0; i < M; i++)
		for (int j=0; j < N;j++){
			printf("%d ", matrix_a[i][j]);
			matrix_b[j][i] = matrix_a[i][j];
		}
		printf("\n");
	}


void transpose(int matrix_b[N][M]){
	for (int i=0; i < N; i++)
		for (int j=0; j < M; j++){
			printf("%d ", matrix_b[i][j]);
			}
	printf("\n");
}


int main (){
int matrix[M][N]= {{1,2,3},{4,5,6}};

int matrix_t[N][M];
int Eingabe=666;
	/*
	for (int i=0; i < M; i++)
		for (int j=0; j< N; j++){
			printf("%d ", matrix[i][j]);
			matrix_t[j][i] = matrix[i][j];
		}
		

for (int i=0; i < N;i++)
	for(int j=0; j < M; j++){
		printf("%d ", matrix_t[i][j]);
	}
	
*/

while (Eingabe !=0){


printf("WIlkommen zu die aufregende Welt der Matrices \n");


option:
printf("Bitte Wählen Sie eine Option \n");
printf("1: fügen Elemente in Matrix ein \n");
printf("2: Matrix lesen \n");
printf("3: Matriz transponnieren \n");
printf("0: verlassen \n");

scanf("%d", &Eingabe);


if (Eingabe == 1){
	insert_matrix(matrix);
	goto option;
} 
else if (Eingabe == 2){
	read_matrix(matrix, matrix_t);
	goto option;
} 
else if (Eingabe == 3){
transpose(matrix_t);
goto option;
} else {
	if (Eingabe != 0){
	printf("ungünstige Option");
	}
}

/*
Einfugen:
insert_matrix(matrix);
goto option;

Lesen:
read_matrix(matrix, matrix_t);
goto option;

Transponieren:
transpose(matrix_t);
goto option;
*/
}
	
	return 0;
}