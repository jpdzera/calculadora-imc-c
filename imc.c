#include <stdio.h>
int main(){
	char nome[50];
	int idade;
	float altura, peso, imc;
	
	printf("Digite seu nome: ");
	scanf("%s", nome);
	
	printf("Digite sua idade: ");
	scanf("%d", &idade);
	
	printf("Digite seu peso: ");
	scanf("%f", &peso);
	
	printf("Digite sua altura: ");
	scanf("%f", &altura);
	
	imc = peso / (altura * altura);
	
	printf("%s, seu IMC eh: %.2f\n", nome, imc);
	
	if (imc < 18.5) {
	printf("baixo peso. Eh recomendado procurar um medico para avaliacao criteriosa do resultado. Pode indicar um estado de consumo do organismo, com poucas reservas e riscos associados");
} else if (imc < 25) {
    printf("peso adequado. Tudo indica que esta tudo bem, mas eh importante avaliar outros parametros da composicao corporal, para compreender se estao dentro do recomendado. Algumas pessoas apresentam IMC dentro da normalidade, mas tem circunferencia abdominal maior que a recomendada e/ou quantidade de massa gorda acima do ideal.");
} else if (imc < 30) {
	printf("sobrepeso. O sobrepeso esta associado ao risco de doencas como diabetes e hipertensao. Entao, atencao! Consulte um medico e reveja habitos para reverter o quadro. Tambem eh importante avaliar outros parametros, como a circunferencia abdominal.");
} else if (imc < 35) {
	printf("obesidade grau I. Eh importante buscar orientacao medica e nutricional para entender melhor o seu caso, mesmo que os exames (colesterol e glicemia, por exemplo) estejam normais.");
} else if (imc < 40) {
	printf("obesidade grau II. Indica um quadro de obesidade mais evoluido em relacao a classificacao anterior e, mesmo com exames laboratoriais dentro da normalidade, nao se deve atrasar a busca por orientacao medica e nutricional.");
} else {
	printf("obesidade grau III. Nesse ponto, a chance de ja estarmos diante de outras doencas associadas eh mais elevada. Eh fundamental buscar orientacao medica");
}

return 0;
}
