#include<stdio.h>
struct SINH_VIEN{
	char mssv[10];
	char hoten[30];
	int namsinh;
	float diem;
	char malop[10];
};
typedef struct SINH_VIEN SV;

void nhapSV(SV *a);//Truyen tham bien
void xuatSV(SV a);//Truyen tham tri
void nhapDSSV(SV a[], int n);
void xuatDSSV(SV a[], int n);

int main()
{
	int n=2;
	SV a[2];
	FILE *fp;
	fp = fopen("dssv.out","wb");
	  nhapDSSV(a,n);
	//doc file
	if(fp != NULL){
		printf("Ghi file thanh cong");
		//ghi file
	fwrite(a, sizeof(SV),n, fp);
	//dong file
	fclose(fp);
	
	}	
    else{
    	printf("khong mo duoc file");
    }
	return 0;
	
}
   void nhapDSSV(SV a[], int n){
	     int i=0; n=2;
	     while(i<n){
	     	 printf("\nNhap thong tin sinh vien: %d", i+1);
	     nhapSV(&a[i]);
	     i++;
	     }
	     
		
	}
	void xuatDSSV(SV a[], int n){
		int i=0; n=2;
		while(i<n){
			printf("\nXuat thong tin sinh vien: %d", i+1);
			xuatSV(a[i]);
			i++;
		}
    	
    }
//Xuat thong tin 1 sinh vien
void xuatSV(SV a)
{
	printf("\n%s\t%s\t%d\t%f\t%d", a.mssv, a.hoten, a.namsinh, a.diem, a.malop);
}


//Ham nhap thong tin 1 sinh vien
void nhapSV(SV *a)
{
	printf("\nHay nhap ma so sinh vien: ");
	fflush(stdin);
	scanf("%s", a->mssv);
	
	printf("\nHay nhap ho ten: ");
	fflush(stdin);
	gets(a->hoten);
	
	printf("\nNhap nam sinh sinh vien: ");
	scanf("%d", &a->namsinh);
	
	printf("\nNhap diem sinh vien: ");
	fflush(stdin);
	scanf("%f", &a->diem);
	
	printf("\nNhap ma lop sinh vien: ");
	fflush(stdin);
	scanf("%d", a->malop);

    	
}


	
	
	
	

