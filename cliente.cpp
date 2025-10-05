#include "cliente.hh"
#include <string>
#include <iostream>

/**
 * @brief Construtor da classe ContaBancaria.
 * @param nome Nome do cliente.
 * @param cpf CPF do cliente.
 * @details Inicializa os atributos nome e cpf com os valores fornecidos.
 *
 */
Cliente::Cliente(std::string nome, std::string cpf)
{
    this->nome = nome;
    this->cpf = cpf;
}
/**
 * @brief Obtem o nome do cliente.
 * @details Retorna o nome do cliente.
 *
 */
std::string Cliente::getNome()
{
    return nome;
}

/**
 * @brief Obtem o CPF do cliente.
 * @details Retorna o CPF do cliente.
 *
 */
std::string Cliente::getCpf()
{
    return cpf;
}