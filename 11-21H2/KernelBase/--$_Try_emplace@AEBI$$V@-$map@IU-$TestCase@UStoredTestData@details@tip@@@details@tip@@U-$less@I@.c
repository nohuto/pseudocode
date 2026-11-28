/*
 * XREFs of ??$_Try_emplace@AEBI$$V@?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@_N@1@AEBI@Z @ 0x180005FC8
 * Callers:
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x1800038F8 (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAXAEAU.c)
 *     ??$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180003B80 (--$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestSto.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x18002ABC8 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 * Callees:
 *     ??$_Find_lower_bound@I@?$_Tree@V?$_Tmap_traits@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@1@AEBI@Z @ 0x1800060AC (--$_Find_lower_bound@I@-$_Tree@V-$_Tmap_traits@IU-$TestCase@UStoredTestData@details@tip@@@detail.c)
 *     ??1?$_Tree_temp_node@U?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@std@@QEAA@XZ @ 0x1800060FC (--1-$_Tree_temp_node@U-$allocator@U-$_Tree_node@U-$pair@$$CBIU-$TestCase@UStoredTestData@details.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBI@1@V?$tuple@$$V@1@@?$_Tree_temp_node@U?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@std@@QEAA@AEAU?$allocator@U?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBI@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180006128 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBI@1@V-$tuple@$$V@1@@-$_Tree_temp_node@U-$allocat.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@2@@Z @ 0x180140D10 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@st.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@2@@Z @ 0x180140EC8 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@st.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801412B4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::map<unsigned int,tip::details::TestCase<tip::details::StoredTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>>::_Try_emplace<unsigned int const &,>(
        _QWORD *a1,
        __int64 a2)
{
  int v4; // r9d
  _DWORD *v5; // r10
  _QWORD *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r8
  _QWORD *v11; // r10
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 *v16; // rdx
  __int64 v17; // rcx
  _BYTE v18[16]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v19; // [rsp+40h] [rbp-28h] BYREF
  int v20; // [rsp+48h] [rbp-20h]
  char *v21; // [rsp+50h] [rbp-18h]
  _DWORD *v22; // [rsp+88h] [rbp+20h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned int,tip::details::TestCase<tip::details::StoredTestData>,std::less<unsigned int>,tip::details_abi::allocator<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>>,0>>::_Find_lower_bound<unsigned int>(
    a1,
    &v19);
  if ( !v21[25] && *v5 >= *((_DWORD *)v21 + 8) )
  {
    *(_QWORD *)a2 = v21;
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
  if ( a1[1] == 0x492492492492492LL )
    std::_Xlength_error(v21);
  v7 = (_QWORD *)*a1;
  v22 = v5;
  v8 = std::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>,void *>>>::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>,void *>>>(
         (unsigned int)v18,
         (_DWORD)a1,
         (_DWORD)v7,
         v4,
         (__int64)&v22);
  v9 = *(_QWORD *)(v8 + 8);
  *(_QWORD *)(v8 + 8) = 0LL;
  std::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>,void *>>>::~_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<unsigned int const,tip::details::TestCase<tip::details::StoredTestData>>,void *>>>(v18);
  v11 = (_QWORD *)*a1;
  v12 = v19;
  ++a1[1];
  *(_QWORD *)(v9 + 8) = v12;
  if ( v12 == v11 )
  {
    *v11 = v9;
    v11[1] = v9;
    v11[2] = v9;
    *(_BYTE *)(v9 + 24) = 1;
    goto LABEL_8;
  }
  if ( v20 )
  {
    *v12 = v9;
    if ( v12 == (_QWORD *)*v11 )
      *v11 = v9;
  }
  else
  {
    v12[2] = v9;
    if ( v12 == (_QWORD *)v11[2] )
      v11[2] = v9;
  }
  v13 = *(_QWORD *)(v9 + 8);
  v14 = v9;
  while ( !*(_BYTE *)(v13 + 24) )
  {
    v15 = *(_QWORD *)(v14 + 8);
    v16 = *(__int64 **)(v15 + 8);
    v17 = *v16;
    if ( v15 == *v16 )
    {
      v17 = v16[2];
      if ( !*(_BYTE *)(v17 + 24) )
        goto LABEL_28;
      if ( v14 == *(_QWORD *)(v15 + 16) )
        std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Lrotate(
          a1,
          *(_QWORD *)(v14 + 8));
      *(_BYTE *)(*(_QWORD *)(v14 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Rrotate(
        a1,
        *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL),
        v10,
        v14);
    }
    else
    {
      if ( !*(_BYTE *)(v17 + 24) )
      {
LABEL_28:
        *(_BYTE *)(v15 + 24) = 1;
        *(_BYTE *)(v17 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL) + 24LL) = 0;
        v14 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL);
        goto LABEL_25;
      }
      if ( v14 == *(_QWORD *)v15 )
        std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Rrotate(
          a1,
          *(_QWORD *)(v14 + 8),
          v10,
          *(_QWORD *)(v14 + 8));
      *(_BYTE *)(*(_QWORD *)(v14 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Lrotate(
        a1,
        *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL));
    }
LABEL_25:
    v13 = *(_QWORD *)(v14 + 8);
  }
  *(_BYTE *)(v11[1] + 24LL) = 1;
LABEL_8:
  *(_QWORD *)a2 = v9;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
