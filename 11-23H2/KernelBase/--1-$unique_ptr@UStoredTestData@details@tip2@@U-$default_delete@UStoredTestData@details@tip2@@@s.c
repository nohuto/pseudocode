/*
 * XREFs of ??1?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x1800D1AA0
 * Callers:
 *     ??$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1800BBC6C (--$CreateTestInVector@UStoredTestData@details@tip2@@@details@tip2@@YAPEAUStoredTestData@01@IW4Te.c)
 *     ??$RemoveTestFromVector@UStoredTestData@details@tip2@@@details@tip2@@YAXPEAUStoredTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@@Z @ 0x1800BC79C (--$RemoveTestFromVector@UStoredTestData@details@tip2@@@details@tip2@@YAXPEAUStoredTestData@01@AE.c)
 *     ??1?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ @ 0x1800D18A8 (--1-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DBA54 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N_K@Z @ 0x1800DF204 (-reserve@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredT.c)
 * Callees:
 *     ??1StoredTestData@details@tip2@@QEAA@XZ @ 0x1800D1BA4 (--1StoredTestData@details@tip2@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x18016D350 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<tip2::details::StoredTestData>::~unique_ptr<tip2::details::StoredTestData>(
        tip2::details::StoredTestData **a1)
{
  tip2::details::StoredTestData *v1; // rbx
  unsigned __int64 v2; // rdx

  v1 = *a1;
  if ( *a1 )
  {
    tip2::details::StoredTestData::~StoredTestData(*a1);
    operator delete(v1, v2);
  }
}
