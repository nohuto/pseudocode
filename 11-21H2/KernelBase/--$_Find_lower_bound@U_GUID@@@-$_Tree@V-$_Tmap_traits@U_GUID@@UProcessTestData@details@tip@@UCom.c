/*
 * XREFs of ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x180031F30
 * Callers:
 *     ??$FindLatestTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IAEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180030EE0 (--$FindLatestTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IAEA.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180031FE8 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U-$al.c)
 * Callees:
 *     memcmp_0 @ 0x1800C604B (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::_Find_lower_bound<_GUID>(
        __int64 *a1,
        __int64 a2,
        const void *a3)
{
  __int64 v3; // rax
  __int64 *v6; // rbx
  int v8; // eax

  v3 = *a1;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v3;
  v6 = *(__int64 **)(v3 + 8);
  *(_QWORD *)a2 = v6;
  while ( !*((_BYTE *)v6 + 25) )
  {
    *(_QWORD *)a2 = v6;
    if ( memcmp_0(v6 + 4, a3, 0x10uLL) < 0 )
    {
      v6 = (__int64 *)v6[2];
      v8 = 0;
    }
    else
    {
      *(_QWORD *)(a2 + 16) = v6;
      v8 = 1;
      v6 = (__int64 *)*v6;
    }
    *(_DWORD *)(a2 + 8) = v8;
  }
  return a2;
}
