/*
 * XREFs of ??_G?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAXI@Z @ 0x18000CB10
 * Callers:
 *     ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@0tip@@@Z @ 0x1800344CC (--$InitGlobalWithStorage@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$.c)
 * Callees:
 *     ??1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ @ 0x18000CB6C (--1key_cache@TipRegistryStorage@details@tip@@QEAA@XZ.c)
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@1@@Z @ 0x18000F9A0 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBIU-$TestCase@UStoredTestData@details@tip@@.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

__int64 __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::`scalar deleting destructor'(
        __int64 a1)
{
  HKEY v2; // rcx
  void *v3; // rdx

  tip::details::TipRegistryStorage::key_cache::~key_cache((tip::details::TipRegistryStorage::key_cache *)(a1 + 40));
  v2 = *(HKEY *)(a1 + 32);
  if ( v2 )
    RegCloseKey(v2);
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>,void *>>>(
    a1 + 8,
    a1 + 8,
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL));
  tip::details_abi::RtlFreeFastFailOnErr(*(PVOID *)(a1 + 8), v3);
  return a1;
}
