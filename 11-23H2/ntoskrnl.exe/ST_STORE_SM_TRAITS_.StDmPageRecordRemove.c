/*
 * XREFs of ?StDmPageRecordRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@@Z
 * Callers:
 *     ?StDmCombinePageRecords@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@1@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?BTreeDeleteEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmpUpdateRegionState@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KJK@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmPageRecordRemove(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v6; // r14d
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  int v10; // esi
  int v11; // eax
  __int64 v12; // rax
  int v13; // r8d

  v6 = ((unsigned int)a2 - ((a2 & 0xFFFFF000) + *(_DWORD *)(a1 + 472))) / *(_DWORD *)(a1 + 464)
     + (*(_DWORD *)((a2 & 0xFFFFFFFFFFFFF000uLL) + 0x10) << *(_DWORD *)(a1 + 456));
  v7 = *(_DWORD *)(a1 + 112);
  if ( v7 == -1 || !v7 )
  {
    v8 = a1 + 96;
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 88) + 16LL * (unsigned int)(v7 - 1);
  }
  if ( **(_DWORD **)(v8 + 8) != v6 )
  {
    NT_ASSERT("RegionEntry->PageRecordId == PageRecordId");
  }
  if ( (*(_DWORD *)(a1 + 184) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (struct B_TREE_NODE_HDR **)(a1 + 128),
      a1 + 152);
  }
  *(_DWORD *)(a1 + 184) &= ~1u;
  v9 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDeleteEx(
         a1 + 64,
         a3);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( !*(_BYTE *)(a1 + 776) )
    {
      if ( (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchKey(
                  (struct B_TREE_NODE_HDR **)(a1 + 128),
                  v6,
                  a1 + 152) < 0 )
      {
        NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
      }
      v11 = *(_DWORD *)(a1 + 176);
      if ( v11 == -1 || !v11 )
      {
        v12 = a1 + 160;
      }
      else
      {
        v12 = *(_QWORD *)(a1 + 152) + 16LL * (unsigned int)(v11 - 1);
      }
      if ( **(_DWORD **)(v12 + 8) != v6 )
      {
        NT_ASSERT("HashEntry->PageRecordId == PageRecordId");
      }
      v10 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDeleteEx(
              a1 + 128,
              a1 + 152);
      if ( v10 < 0 )
      {
        NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
      }
    }
    v13 = 4096;
    if ( (*(_DWORD *)(a2 + 4) & 0xFFF) != 0 )
    {
      v13 = *(_DWORD *)(a2 + 4) & 0xFFF;
    }
    ST_STORE<SM_TRAITS>::StDmpUpdateRegionState(
      a1,
      *(_DWORD *)a2 >> *(_DWORD *)(a1 + 812),
      -((unsigned int)(*(_DWORD *)(a1 + 824) + 15 + v13) >> 4),
      0);
  }
  else if ( v9 != -1073741818 )
  {
    NT_ASSERT("(((NTSTATUS)(Status)) >= 0) || Status == ((NTSTATUS)0xC0000006L)");
  }
  return (unsigned int)v10;
}
