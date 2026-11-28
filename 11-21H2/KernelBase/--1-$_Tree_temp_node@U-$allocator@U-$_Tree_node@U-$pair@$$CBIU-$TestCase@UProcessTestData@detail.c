/*
 * XREFs of ??1?$_Tree_temp_node@U?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@std@@QEAA@XZ @ 0x180030048
 * Callers:
 *     ??$_Try_emplace@AEBI$$V@?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@PEAX@std@@_N@1@AEBI@Z @ 0x180030FCC (--$_Try_emplace@AEBI$$V@-$map@IU-$TestCase@UProcessTestData@details@tip@@@details@tip@@U-$less@I.c)
 * Callees:
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@@Z @ 0x180031B10 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

void __fastcall std::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *>>>::~_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::ProcessTestData>>,void *>>>(
        __int64 a1)
{
  __int64 v2; // rcx
  PVOID *v3; // rbx
  void *v4; // rdx
  void *v5; // rdx
  void *v6; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v3 = (PVOID *)(v2 + 40);
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::ProcessTestData>,void *>>>(
      v2 + 40,
      v2 + 40,
      *(_QWORD *)(*(_QWORD *)(v2 + 40) + 8LL));
    tip::details_abi::RtlFreeFastFailOnErr(*v3, v4);
    v6 = *(void **)(a1 + 8);
    if ( v6 )
      tip::details_abi::RtlFreeFastFailOnErr(v6, v5);
  }
}
