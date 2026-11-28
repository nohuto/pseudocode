/*
 * XREFs of ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180005D60
 * Callers:
 *     ??$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestStorage@@AEAV?$map@IU?$TestCase@UStoredTestData@details@tip@@@details@tip@@U?$less@I@std@@U?$allocator@U?$pair@$$CBIU?$TestCase@UStoredTestData@details@tip@@@details@tip@@@std@@@details_abi@3@@std@@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180003B80 (--$CreateTestInMap@UStoredTestData@details@tip@@@details@tip@@YAPEAUStoredTestData@01@IW4TestSto.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x18002ABC8 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 * Callees:
 *     ??1?$_Tree_temp_node@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@std@@QEAA@XZ @ 0x180005E34 (--1-$_Tree_temp_node@U-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UStoredTestData@details@tip@.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@U?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@std@@QEAA@AEAU?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180005E58 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree_temp_node@U-$.c)
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UCompareGUID@34@U?$allocator@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@details_abi@4@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x180005F2C (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@UStoredTestData@details@tip@@UComp.c)
 *     memcmp_0 @ 0x1800C604B (memcmp_0.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@2@@Z @ 0x180140D10 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@st.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@std@@PEAX@2@@Z @ 0x180140EC8 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UStoredTestData@details@tip@@@st.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801412B4 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::map<_GUID,tip::details::StoredTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::StoredTestData>>>::_Try_emplace<_GUID const &,>(
        _QWORD *a1,
        __int64 a2,
        const void *a3)
{
  const char *v6; // rcx
  int v7; // r9d
  __int64 v8; // rbx
  _QWORD *v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  _QWORD *v12; // r10
  _QWORD *v13; // rax
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 *v18; // rdx
  __int64 v19; // rcx
  _BYTE v20[16]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD *v21; // [rsp+40h] [rbp-38h] BYREF
  int v22; // [rsp+48h] [rbp-30h]
  __int64 v23; // [rsp+50h] [rbp-28h]
  const void *v24; // [rsp+98h] [rbp+20h] BYREF

  std::_Tree<std::_Tmap_traits<_GUID,tip::details::StoredTestData,tip::details::CompareGUID,tip::details_abi::allocator<std::pair<_GUID const,tip::details::StoredTestData>>,0>>::_Find_lower_bound<_GUID>(
    a1,
    &v21);
  v8 = v23;
  if ( !*(_BYTE *)(v23 + 25) && memcmp_0(a3, (const void *)(v23 + 32), 0x10uLL) >= 0 )
  {
    *(_BYTE *)(a2 + 8) = 0;
    goto LABEL_6;
  }
  if ( a1[1] == 0x1C71C71C71C71C7LL )
    std::_Xlength_error(v6);
  v9 = (_QWORD *)*a1;
  v24 = a3;
  v10 = std::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::StoredTestData>,void *>>>::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::StoredTestData>,void *>>>(
          (unsigned int)v20,
          (_DWORD)a1,
          (_DWORD)v9,
          v7,
          (__int64)&v24);
  v8 = *(_QWORD *)(v10 + 8);
  *(_QWORD *)(v10 + 8) = 0LL;
  std::_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::StoredTestData>,void *>>>::~_Tree_temp_node<tip::details_abi::allocator<std::_Tree_node<std::pair<_GUID const,tip::details::StoredTestData>,void *>>>(v20);
  v12 = (_QWORD *)*a1;
  v13 = v21;
  ++a1[1];
  *(_QWORD *)(v8 + 8) = v13;
  if ( v13 == v12 )
  {
    *v12 = v8;
    v12[1] = v8;
    v12[2] = v8;
    *(_BYTE *)(v8 + 24) = 1;
    goto LABEL_5;
  }
  if ( v22 )
  {
    *v13 = v8;
    if ( v13 == (_QWORD *)*v12 )
      *v12 = v8;
  }
  else
  {
    v13[2] = v8;
    if ( v13 == (_QWORD *)v12[2] )
      v12[2] = v8;
  }
  v15 = *(_QWORD *)(v8 + 8);
  v16 = v8;
  while ( !*(_BYTE *)(v15 + 24) )
  {
    v17 = *(_QWORD *)(v16 + 8);
    v18 = *(__int64 **)(v17 + 8);
    v19 = *v18;
    if ( v17 == *v18 )
    {
      v19 = v18[2];
      if ( !*(_BYTE *)(v19 + 24) )
        goto LABEL_28;
      if ( v16 == *(_QWORD *)(v17 + 16) )
        std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Lrotate(
          a1,
          *(_QWORD *)(v16 + 8));
      *(_BYTE *)(*(_QWORD *)(v16 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Rrotate(
        a1,
        *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL),
        v11,
        v16);
    }
    else
    {
      if ( !*(_BYTE *)(v19 + 24) )
      {
LABEL_28:
        *(_BYTE *)(v17 + 24) = 1;
        *(_BYTE *)(v19 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL) + 24LL) = 0;
        v16 = *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL);
        goto LABEL_25;
      }
      if ( v16 == *(_QWORD *)v17 )
        std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Rrotate(
          a1,
          *(_QWORD *)(v16 + 8),
          v11,
          *(_QWORD *)(v16 + 8));
      *(_BYTE *)(*(_QWORD *)(v16 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,tip::details::StoredTestData>>>::_Lrotate(
        a1,
        *(_QWORD *)(*(_QWORD *)(v16 + 8) + 8LL));
    }
LABEL_25:
    v15 = *(_QWORD *)(v16 + 8);
  }
  *(_BYTE *)(v12[1] + 24LL) = 1;
LABEL_5:
  *(_BYTE *)(a2 + 8) = 1;
LABEL_6:
  *(_QWORD *)a2 = v8;
  return a2;
}
