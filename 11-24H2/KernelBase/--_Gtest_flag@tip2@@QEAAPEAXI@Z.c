/*
 * XREFs of ??_Gtest_flag@tip2@@QEAAPEAXI@Z @ 0x18014766C
 * Callers:
 *     ??1test_state@tip2@@QEAA@XZ @ 0x18014726C (--1test_state@tip2@@QEAA@XZ.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z @ 0x18014B490 (-reserve@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z.c)
 * Callees:
 *     ?PropVariantClear@details@tip2@@YAJPEAUtagPROPVARIANT@@@Z @ 0x180149A10 (-PropVariantClear@details@tip2@@YAJPEAUtagPROPVARIANT@@@Z.c)
 */

tip2::test_flag *__fastcall tip2::test_flag::`scalar deleting destructor'(
        tip2::test_flag *this,
        struct tagPROPVARIANT *a2)
{
  tip2::details::PropVariantClear((tip2::test_flag *)((char *)this + 16), a2);
  return this;
}
