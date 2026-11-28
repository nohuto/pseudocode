/*
 * XREFs of ??$FindLatestTestInMap@UProcessTestData@details@tip@@@details@tip@@YAPEAUProcessTestData@01@IAEAV?$map@IU?$TestCase@UProcessTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UProcessTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180030EE0
 * Callers:
 *     ?TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x180031094 (-TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID.c)
 * Callees:
 *     ??$_Find_lower_bound@I@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@1@AEBI@Z @ 0x1800060AC (--$_Find_lower_bound@I@-$_Tree@V-$_Tmap_traits@IU-$TestCase@UStoredTestData@details@tip@@@detail.c)
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x180031F30 (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCom.c)
 *     ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x180031FAC (--$_Lower_bound_duplicate@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@UProcessTestData@details@tip@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UProcessTestData@details@tip@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003240C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UProc.c)
 */

__int64 *__fastcall tip::details::FindLatestTestInMap<tip::details::ProcessTestData>(
        unsigned int a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *v4; // r10
  unsigned int v5; // r11d
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 **v9; // rsi
  __int64 v10; // r8
  __int64 *v11; // rdi
  __int64 v12; // rcx
  __int64 v14; // r9
  __int64 v15; // rax
  _BYTE v16[16]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-28h]
  unsigned int v18; // [rsp+60h] [rbp+8h] BYREF
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v18 = a1;
  std::_Tree<std::_Tmap_traits<unsigned int,tip::details::TestCase<tip::details::StoredTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>,0>>::_Find_lower_bound<unsigned int>(
    a2,
    (__int64)v16,
    &v18);
  v6 = v17;
  v7 = 0LL;
  if ( *(_BYTE *)(v17 + 25) || v5 < *(_DWORD *)(v17 + 32) )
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
  v9 = (__int64 **)(v6 + 40);
  if ( a3 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::_Find_lower_bound<_GUID>(
      v6 + 40,
      v16,
      a3);
    v10 = a3;
    v11 = (__int64 *)v17;
    if ( !(unsigned __int8)std::_Tree<std::_Tmap_traits<_GUID,tip::details::ProcessTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::ProcessTestData>>,0>>::_Lower_bound_duplicate<_GUID>(
                             v12,
                             v17,
                             v10) )
      v11 = *v9;
    if ( v11 != *v9 )
      return v11 + 6;
    return (__int64 *)v7;
  }
  else
  {
    v14 = 0LL;
    v15 = **v9;
    v19 = v15;
    while ( !*(_BYTE *)(v15 + 25) )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::ProcessTestData>>>,std::_Iterator_base0>::operator++(&v19);
      v15 = v19;
    }
    return (__int64 *)v14;
  }
}
