# trab-3-atv-1
Esse código implementa uma fila dinâmica para simular o atendimento de clientes. Cada cliente é representado por uma estrutura que contém o id, o tempo de atendimento e um ponteiro para o próximo cliente. A fila, por sua vez, possui ponteiros para o início e o fim.
Inicialmente, o programa define funções básicas: inicializar, que configura a fila vazia; enfileirar, que adiciona um cliente ao final da fila; e desenfileirar, que remove o cliente do início. Essa estrutura segue o conceito FIFO (primeiro a entrar, primeiro a sair).
No programa principal, o usuário informa a quantidade de clientes e, em seguida, são lidos o id e o tempo de atendimento de cada um. Cada cliente é inserido na fila na ordem de chegada.
Depois disso, o programa simula o atendimento. Ele remove os clientes um a um da fila e exibe o id e o tempo de espera de cada cliente. Esse tempo de espera é acumulado com base no tempo de atendimento dos clientes anteriores.
Por fim, cada cliente atendido tem sua memória liberada, garantindo o uso correto da memória dinâmica.
