#pragma once
#include<stdio.h>
#include<stdlib.h>

//Matrix data structure
typedef struct matrix{
 int row;
 int col;
 double *entry;
}MAT;
//macro for accessing single element, will allows the user to
#define M_ELE(m,i,j) (m).entry[((m).col*(i))+(j)]
//initialize an r x c zero matrix
void init_0matrix(MAT* m,int r,int c);
//initialise matrix
void init_matrix(MAT* m,int r,int c);
//reassigns matrix elements
void set_matrix(MAT m);
//Prints matrix on terminal 
void view_matrix(MAT m);
//interchanges rows r1 and r2 of matrix m
void row_interchange(int r1,int r2,MAT m);
//multiplies row r with c of matrix m
void row_scalar_multiply(int r,double c,MAT m); 
//adds row times constant to another row
void row_add(int r1,int r2, double c, MAT m); 
//outputs a dot product for two vectorlike matrices
double dot_product(MAT v, MAT u,int row,int col);
//multiplies matruces
MAT multiply_matrix(MAT A,MAT B);
