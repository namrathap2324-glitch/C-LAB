#include <stdio.h>
#include <stdlib.h>
struct book{
    char title[100];
    char author[60];
    int year;
};
void inputbooks(struct book library[],int n){
    for(int i=0;i<n;i++){
        printf("\n---Enter details for book %d---\n",i+1);
        printf("Title            :   ");
        scanf(" %99[^\n]",library[i].title);
        printf("Author            :   ");
        scanf(" %59[^\n]",library[i].author);
        printf("Year of publication  :   ");
        scanf("%d",library[i].year);
    }
}
void displaybooks(const struct book library[],int n){
    printf("\n======================================================================================================\n");
    printf("No.\tTItle\t\t\t\tAuthor\t\t\tYear\n");
    printf("\n======================================================================================================\n");
    for(int i=0;i<n;i++){
        printf("%d\t%-30s\t%-22s\t%d\n");
        i+1;
        library[i].title;
        library[i].author;
        library[i].year;
    }
    printf("\n======================================================================================================\n");
}
int main(void){
    int n;
    printf("Enter the number of books to store:");
    if(scanf("%d",&n)!=1||n<=0){
        printf("Invalid number of books.\n");
        return 1;
    }
    struct book library[n];
    inputbooks(library,n);
    displaybooks(library,n);
    return 0;
}
