#include "test_promediador.h"
#include "promediador.h"
#include "unity.h"
#include <stdio.h>

TEST_CASE("Promedio de 2 numeros", "[promedio]") {
  TEST_ASSERT_EQUAL(2, mean_value(1, 3));
}

TEST_CASE("Promedio de 3 numeros", "[promedio_2]") {
  TEST_ASSERT_EQUAL(2, mean_value(1, mean_value(3, 3)));
}
