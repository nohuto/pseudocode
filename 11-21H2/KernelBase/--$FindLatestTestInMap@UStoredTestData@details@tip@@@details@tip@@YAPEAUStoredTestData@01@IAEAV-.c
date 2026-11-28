/*
 * XREFs of ??$FindLatestTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IAEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x18013E454
 * Callers:
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x18002ABC8 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180003A6C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UStor.c)
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x180005F2C (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UComp.c)
 *     ??$_Find_lower_bound@I@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@1@AEBI@Z @ 0x1800060AC (--$_Find_lower_bound@I@-$_Tree@V-$_Tmap_traits@IU-$TestCase@UStoredTestData@details@tip@@@detail.c)
 *     memcmp_0 @ 0x1800C604B (memcmp_0.c)
 */

__int64 *__fastcall tip::details::FindLatestTestInMap<tip::details::StoredTestData>(
        unsigned int a1,
        __int64 *a2,
        const void *a3)
{
  __int64 *v4; // r10
  unsigned int v5; // r11d
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 **v10; // rsi
  __int64 *v11; // rdi
  __int64 *v12; // rax
  __int64 v13; // r9
  __int64 v14; // rax
  _BYTE v15[16]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h]
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF

  v17 = a1;
  std::_Tree<std::_Tmap_traits<unsigned int,tip::details::TestCase<tip::details::StoredTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>,0>>::_Find_lower_bound<unsigned int>(
    a2,
    (__int64)v15,
    &v17);
  v6 = v16;
  v7 = 0LL;
  if ( *(_BYTE *)(v16 + 25) || v5 < *(_DWORD *)(v16 + 32) )
  {
    v6 = *v4;
    v8 = *v4;
  }
  else
  {
    v8 = *v4;
  }
  if ( v6 == v8 )
    return 0LL;
  v10 = (__int64 **)(v6 + 40);
  if ( a3 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,tip::details::StoredTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::StoredTestData>>,0>>::_Find_lower_bound<_GUID>(
      (__int64 *)(v6 + 40),
      (__int64)v15,
      a3);
    v11 = (__int64 *)v16;
    if ( *(_BYTE *)(v16 + 25) || memcmp_0(a3, (const void *)(v16 + 32), 0x10uLL) < 0 )
    {
      v11 = *v10;
      v12 = *v10;
    }
    else
    {
      v12 = *v10;
    }
    if ( v11 != v12 )
      return v11 + 6;
    return (__int64 *)v7;
  }
  else
  {
    v13 = 0LL;
    v14 = **v10;
    v18 = v14;
    while ( !*(_BYTE *)(v14 + 25) )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>,std::_Iterator_base0>::operator++(&v18);
      v14 = v18;
    }
    return (__int64 *)v13;
  }
}
