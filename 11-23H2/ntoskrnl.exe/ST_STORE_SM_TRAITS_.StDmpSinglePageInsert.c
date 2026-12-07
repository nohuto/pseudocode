/*
 * XREFs of ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 * Callers:
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callees:
 *     ?BTreeDeleteEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeInsert@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeInsertEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 *     ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmpUpdateRegionState@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KJK@Z
 *     SmEtwEnabled
 *     SmEtwLogStoreOp
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmpSinglePageInsert(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // r14
  char v4; // bl
  int v8; // ecx
  unsigned int v9; // r13d
  int v10; // esi
  unsigned int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  int v14; // eax
  int v16; // r8d
  REGHANDLE *v17; // r9
  unsigned int v18; // [rsp+80h] [rbp+8h] BYREF
  _BYTE *v19; // [rsp+88h] [rbp+10h]
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF

  v19 = (_BYTE *)a2;
  v3 = a1 + 24;
  v4 = 1;
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
  {
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
      (struct NP_CONTEXT **)a1,
      a1 + 24);
  }
  *(_DWORD *)(v3 + 32) &= ~1u;
  if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (struct B_TREE_NODE_HDR **)(a1 + 64),
      a1 + 88);
  }
  *(_DWORD *)(a1 + 120) &= ~1u;
  if ( (*(_BYTE *)(a1 + 184) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (struct B_TREE_NODE_HDR **)(a1 + 128),
      a1 + 152);
    v4 = 1;
  }
  *(_DWORD *)(a1 + 184) &= ~1u;
  v8 = *(_DWORD *)(a1 + 472);
  v20 = 0LL;
  v9 = ((unsigned int)a3 - ((a3 & 0xFFFFF000) + v8)) / *(_DWORD *)(a1 + 464)
     + (*(_DWORD *)((a3 & 0xFFFFFFFFFFFFF000uLL) + 0x10) << *(_DWORD *)(a1 + 456));
  LODWORD(v20) = *(_DWORD *)(a2 + 16);
  HIDWORD(v20) = v9;
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
    (struct NP_CONTEXT **)a1,
    v20,
    v3);
  v10 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeInsertEx(
          a1,
          v3,
          &v20);
  if ( v10 >= 0 )
  {
    if ( !*(_BYTE *)(a1 + 776) )
    {
      v11 = *(_DWORD *)(a3 + 4) + 4096;
      *(_DWORD *)(a3 + 4) = v11;
      v12 = v11 >> 12;
      if ( v12 > 1 )
      {
        return 0;
      }
      if ( !v12 )
      {
        NT_ASSERT("PageRecord->RefCount != 0");
      }
    }
    v18 = v9;
    v10 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeInsert(
            (struct B_TREE_NODE_HDR **)(a1 + 64),
            (int *)&v18,
            a1 + 88);
    if ( v10 < 0 )
    {
      goto LABEL_17;
    }
    v4 = 3;
    if ( !*(_BYTE *)(a1 + 776) )
    {
      v18 = v9;
      v10 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchKey(
              (struct B_TREE_NODE_HDR **)(a1 + 128),
              v9,
              a1 + 152);
      if ( v10 != -1073741275 )
      {
        if ( v10 >= 0 )
        {
          v10 = -1073741484;
        }
        goto LABEL_17;
      }
      v10 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeInsertEx(
              a1 + 128,
              a1 + 152,
              &v18);
      if ( v10 < 0 )
      {
LABEL_17:
        v13 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteEx(
                a1,
                v3);
        if ( v13 < 0 )
        {
          if ( v13 != -1073741818 )
          {
            NT_ASSERT("(((NTSTATUS)(Status2)) >= 0) || Status2 == ((NTSTATUS)0xC0000006L)");
          }
          v10 = -1073741818;
        }
        if ( (v4 & 2) != 0 )
        {
          v14 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDeleteEx(
                  a1 + 64,
                  a1 + 88);
          if ( v14 < 0 )
          {
            if ( v14 != -1073741818 )
            {
              NT_ASSERT("(((NTSTATUS)(Status2)) >= 0) || Status2 == ((NTSTATUS)0xC0000006L)");
            }
            return (unsigned int)-1073741818;
          }
        }
        return (unsigned int)v10;
      }
    }
    v16 = 4096;
    if ( (*(_DWORD *)(a3 + 4) & 0xFFF) != 0 )
    {
      v16 = *(_DWORD *)(a3 + 4) & 0xFFF;
    }
    ST_STORE<SM_TRAITS>::StDmpUpdateRegionState(
      a1,
      *(_DWORD *)a3 >> *(_DWORD *)(a1 + 812),
      (unsigned int)(*(_DWORD *)(a1 + 824) + 15 + v16) >> 4,
      0);
    v17 = (REGHANDLE *)SmEtwEnabled(0);
    if ( v17 )
    {
      SmEtwLogStoreOp(
        v17,
        0,
        (ULONGLONG)&v20,
        (__int64)v17,
        *(_DWORD *)a3,
        a1,
        *(_WORD *)(a3 + 4),
        (2 * (*v19 & 7)) | ((*(_DWORD *)v19 & 0x40000000) != 0));
    }
    return 0;
  }
  return (unsigned int)v10;
}
