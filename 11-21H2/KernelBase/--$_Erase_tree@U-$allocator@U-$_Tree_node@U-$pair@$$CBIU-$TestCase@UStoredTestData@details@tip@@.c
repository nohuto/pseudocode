/*
 * XREFs of ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@1@@Z @ 0x18000F9A0
 * Callers:
 *     ??_G?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAXI@Z @ 0x18000CB10 (--_G-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAXI@Z.c)
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@1@@Z @ 0x18000F9A0 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBIU-$TestCase@UStoredTestData@details@tip@@.c)
 * Callees:
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@1@@Z @ 0x180003A00 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@.c)
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@1@@Z @ 0x18000F9A0 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBIU-$TestCase@UStoredTestData@details@tip@@.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>,void *>>>(
        __int64 a1,
        __int64 a2,
        PVOID *a3)
{
  PVOID *v3; // rsi
  PVOID *v6; // rdi
  void *v7; // rdx
  void *v8; // rdx

  v3 = a3;
  while ( !*((_BYTE *)v3 + 25) )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>,void *>>>(
      a1,
      a2,
      v3[2]);
    v6 = v3;
    v3 = (PVOID *)*v3;
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::StoredTestData>,void *>>>(
      (__int64)(v6 + 5),
      (__int64)(v6 + 5),
      *((__int64 **)v6[5] + 1));
    tip::details_abi::RtlFreeFastFailOnErr(v6[5], v7);
    tip::details_abi::RtlFreeFastFailOnErr(v6, v8);
  }
}
