/*
 * XREFs of ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x180031FAC
 * Callers:
 *     ??$FindLatestTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IAEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180030EE0 (--$FindLatestTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IAEA.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180031FE8 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U-$al.c)
 * Callees:
 *     memcmp_0 @ 0x1800C604B (memcmp_0.c)
 */

bool __fastcall std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::_Lower_bound_duplicate<_GUID>(
        __int64 a1,
        __int64 a2,
        const void *a3)
{
  char v3; // bl

  v3 = 0;
  if ( !*(_BYTE *)(a2 + 25) )
    return memcmp_0(a3, (const void *)(a2 + 32), 0x10uLL) >= 0;
  return v3;
}
