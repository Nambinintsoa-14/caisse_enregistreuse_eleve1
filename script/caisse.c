#include <stdio.h>
#include <stdlib.h>

int main() {
  int montant, paiement;
  montant = rand()%100+1;
  printf("Montant a payer: Rs %d\n", montant);
  printf("Donnez votre argent: Rs");
  scanf("%d",&paiement);

  while(paiement<montant) {
  printf("Pas assez. Il manque Rs %d\n", montant-paiement);
  printf("Donnez encore: Rs");
  scanf("%d", &paiement);
 }

printf("Monnaie a rendre: Rs %d\n", paiement-montant);

return 0;
}
