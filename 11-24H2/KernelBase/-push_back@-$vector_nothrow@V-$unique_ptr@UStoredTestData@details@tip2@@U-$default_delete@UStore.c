/*
 * XREFs of ?push_back@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N$$QEAV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@Z @ 0x1801249E0
 * Callers:
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18011CC9C (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 * Callees:
 *     ?reserve@?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N_K@Z @ 0x180124A3C (-reserve@-$vector_nothrow@V-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredT.c)
 */

char __fastcall tip2::vector_nothrow<std::unique_ptr<tip2::details::StoredTestData>>::push_back(
        __int64 *a1,
        __int64 *a2)
{
  unsigned __int64 v2; // rax
  char result; // al
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx

  v2 = a1[1];
  if ( a1[2] < v2 || (result = tip2::vector_nothrow<std::unique_ptr<tip2::details::StoredTestData>>::reserve(a1)) != 0 )
  {
    v6 = *a2;
    v7 = a1[2];
    v8 = *a1;
    *a2 = 0LL;
    *(_QWORD *)(v8 + 8 * v7) = v6;
    result = 1;
    ++a1[2];
  }
  return result;
}
