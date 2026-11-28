/*
 * XREFs of ??_Gtest_flag@tip2@@QEAAPEAXI@Z @ 0x1800B1308
 * Callers:
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ @ 0x1800B856C (-clear@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z @ 0x1800BA438 (-reserve@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
tip2::test_flag *__fastcall tip2::test_flag::`scalar deleting destructor'(tip2::test_flag *this)
{
  PropVariantClear((PROPVARIANT *)((char *)this + 16));
  return this;
}
