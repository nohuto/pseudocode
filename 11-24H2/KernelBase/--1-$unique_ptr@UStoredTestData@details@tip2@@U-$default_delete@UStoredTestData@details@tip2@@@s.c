/*
 * XREFs of ??1?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x1801259E0
 * Callers:
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18011CC9C (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N_K@Z @ 0x180124A3C (-reserve@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredT.c)
 *     ??$RemoveTestFromVector@UStoredTestData@details@tip2@@@details@tip2@@YAXPEAUStoredTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@@Z @ 0x18015CE20 (--$RemoveTestFromVector@UStoredTestData@details@tip2@@@details@tip2@@YAXPEAUStoredTestData@01@AE.c)
 *     ??1?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ @ 0x180172380 (--1-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ.c)
 * Callees:
 *     AppContainerFreeMemory @ 0x180083770 (AppContainerFreeMemory.c)
 *     ??1StoredTestData@details@tip2@@QEAA@XZ @ 0x18010DE6C (--1StoredTestData@details@tip2@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<tip2::details::StoredTestData>::~unique_ptr<tip2::details::StoredTestData>(
        wil::details ***a1,
        void *a2)
{
  wil::details **v2; // rbx

  v2 = *a1;
  if ( *a1 )
  {
    tip2::details::StoredTestData::~StoredTestData(*a1, a2);
    AppContainerFreeMemory(v2);
  }
}
