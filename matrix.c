#include "matrix.h"

void init_0matrix(MAT* m,int r,int c){
    double *ptr=calloc(r*c,sizeof(double)); //creates a double contaigious memory of size r x c 
    if (ptr == NULL) {// in case of allocation failure
        fprintf(stderr, "Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }
    m->row=r; //set local row variable
    m->col=c;// set local column variable
  
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            *(ptr+j+(i*c))=0;
            
        }
    }
    m->entry=ptr; //asigning memory chunk to matrix
       
}

void init_matrix(MAT* m,int r,int c){
    double *ptr=calloc(r*c,sizeof(double)); //creates a double contaigious memory of size r x c 
    if (ptr == NULL) {// in case of allocation failure
        fprintf(stderr, "Memory allocation failed\n");
        exit(EXIT_FAILURE);
    }
    m->row=r; //set local row variable
    m->col=c;// set local column variable
  
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            scanf("%lf",(ptr+j+(i*c)));
            
        }
    }
    m->entry=ptr; //asigning memory chunk to matrix
}

void set_matrix(MAT m){

    for(int i=0; i<m.row; i++){
        for(int j=0; j<m.col; j++){
            scanf("%lf",M_ELE(m,i,j));
            
        }
    }

}

void view_matrix(MAT m){
 int r=m.row;//set local row variable
 int c=m.col;// set local column variable
 for(int i=0; i<r; i++){
  for(int j=0; j<c; j++){
   printf(" %0.3lf ",M_ELE(m,i,j)); //printing elements
  }
  putchar('\n');
 }
}

void row_interchange(int r1,int r2,MAT m){
    int itr=m.col; //local iteration variable, sets number of iterations to be done
    double temp; //temp buffer to store elements of row 1 
    for(int count=0;count<itr;count++){
        temp=M_ELE(m,r1,count);// store r1 elemet in temp
        M_ELE(m,r1,count)=M_ELE(m,r2,count); //put r2 element in r1
        M_ELE(m,r2,count)=temp;//put previous r1 elemet in temp inside r2 
    }
}

void row_scalar_multiply(int r,double c,MAT m){
   int itr=m.col; //local iteration variable, sets number of iterations to be done
    for(int count=0;count<itr;count++){
        M_ELE(m,r,count)*=c;// r1
    }
}

void row_add(int r1,int r2, double c, MAT m){
    int itr=m.col; //local iteration variable, sets number of iterations to be done
    for(int count=0;count<itr;count++){
        M_ELE(m,r1,count)+=(c*M_ELE(m,r2,count));

    }
}

double  dot_product(MAT v, MAT u,int row,int col){
   double product=0;
   for (int i = 0; i < v.row; i++){
    product+=M_ELE(v,row,i)*M_ELE(u,i,col);
   }

    return product;
}

MAT multiply_matrix(MAT A,MAT B){
  MAT C;
  init_0matrix(&C,3,3);
  
  for (int i = 0; i < C.col; i++)
  {
    for (int j = 0; j < C.row; j++)
    {
        M_ELE(C,i,j)=dot_product(A,B,i,j);
    }
    
  }
  
  return C;
}