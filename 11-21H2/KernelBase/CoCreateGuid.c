/*
 * XREFs of CoCreateGuid @ 0x180031DB8
 * Callers:
 *     ??$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180003B80 (--$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestSto.c)
 *     ??$CreateTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180031DF4 (--$CreateTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IW4TestS.c)
 * Callees:
 *     IsProcessPrngGuidPresent @ 0x1800BAA14 (IsProcessPrngGuidPresent.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180100F2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

HRESULT __stdcall CoCreateGuid(GUID *pguid)
{
  const char *v2; // r9
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !(unsigned __int8)IsProcessPrngGuidPresent() )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x24,
      (unsigned int)"mincore\\testinproduction\\lib\\cofunctions.cpp",
      v2);
  if ( !(unsigned int)ProcessPrngGuid(pguid) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x25,
      (unsigned int)"mincore\\testinproduction\\lib\\cofunctions.cpp",
      v3);
  return 0;
}
