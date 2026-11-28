/*
 * XREFs of ??1?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x180083740
 * Callers:
 *     ??1ProcessTestManager@details@tip2@@QEAA@XZ @ 0x180073580 (--1ProcessTestManager@details@tip2@@QEAA@XZ.c)
 *     ??$RemoveTestFromVector@UProcessTestData@details@tip2@@@details@tip2@@YAXPEAUProcessTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@@Z @ 0x1800836DC (--$RemoveTestFromVector@UProcessTestData@details@tip2@@@details@tip2@@YAXPEAUProcessTestData@01@.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N_K@Z @ 0x1801779B0 (-reserve@-$vector_nothrow@V-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProces.c)
 * Callees:
 *     AppContainerFreeMemory @ 0x180083770 (AppContainerFreeMemory.c)
 *     ??1ProcessTestData@details@tip2@@QEAA@XZ @ 0x18008377C (--1ProcessTestData@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall std::unique_ptr<tip2::details::ProcessTestData>::~unique_ptr<tip2::details::ProcessTestData>(
        tip2::details::ProcessTestData **a1)
{
  tip2::details::ProcessTestData *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    tip2::details::ProcessTestData::~ProcessTestData(*a1);
    return AppContainerFreeMemory(v1);
  }
  return result;
}
