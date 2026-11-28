/*
 * XREFs of ??$swap@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@$0A@@std@@YAXAEAV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@0@0@Z @ 0x180125900
 * Callers:
 *     ??$RemoveTestFromVector@UProcessTestData@details@tip2@@@details@tip2@@YAXPEAUProcessTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@@Z @ 0x1800836DC (--$RemoveTestFromVector@UProcessTestData@details@tip2@@@details@tip2@@YAXPEAUProcessTestData@01@.c)
 *     ??$RemoveTestFromVector@UStoredTestData@details@tip2@@@details@tip2@@YAXPEAUStoredTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@@Z @ 0x18015CE20 (--$RemoveTestFromVector@UStoredTestData@details@tip2@@@details@tip2@@YAXPEAUStoredTestData@01@AE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::swap<tip2::details::StoredTestData,std::default_delete<tip2::details::StoredTestData>,0>(
        __int64 *a1,
        __int64 *a2)
{
  return std::unique_ptr<tip2::details::StoredTestData>::swap(a1, a2);
}
