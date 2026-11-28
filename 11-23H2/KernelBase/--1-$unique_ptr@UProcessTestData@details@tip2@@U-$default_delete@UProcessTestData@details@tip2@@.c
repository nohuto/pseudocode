/*
 * XREFs of ??1?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x1800D1A74
 * Callers:
 *     ??$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1800BBB50 (--$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4.c)
 *     ??$RemoveTestFromVector@UProcessTestData@details@tip2@@@details@tip2@@YAXPEAUProcessTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@@Z @ 0x1800BC734 (--$RemoveTestFromVector@UProcessTestData@details@tip2@@@details@tip2@@YAXPEAUProcessTestData@01@.c)
 *     ??1ProcessTestManager@details@tip2@@QEAA@XZ @ 0x1800D1B1C (--1ProcessTestManager@details@tip2@@QEAA@XZ.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N_K@Z @ 0x1800DF148 (-reserve@-$vector_nothrow@V-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProces.c)
 * Callees:
 *     ??1ProcessTestData@details@tip2@@QEAA@XZ @ 0x1800D1AEC (--1ProcessTestData@details@tip2@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x18016D350 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<tip2::details::ProcessTestData>::~unique_ptr<tip2::details::ProcessTestData>(
        tip2::details::ProcessTestData **a1)
{
  tip2::details::ProcessTestData *v1; // rbx
  unsigned __int64 v2; // rdx

  v1 = *a1;
  if ( *a1 )
  {
    tip2::details::ProcessTestData::~ProcessTestData(*a1);
    operator delete(v1, v2);
  }
}
