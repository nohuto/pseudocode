/*
 * XREFs of ?BTreeDeleteEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeDelete@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeMergeNodes@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?StDmPageRecordRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@@Z
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 * Callees:
 *     ?BTreeDeleteNode@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeFindSeperatorIndexEntry@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAKPEAUSEARCH_RESULT@1@KPEAUPATH_ENTRY@1@@Z
 *     ?BTreeMergeNodes@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeRedistribute@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 *     ?NpLeafRemoveInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAX@Z
 *     memmove
 */

__int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDeleteEx(
        __int64 a1,
        __int64 a2)
{
  unsigned int v3; // ebx
  void **v4; // rdi
  _DWORD *v6; // rsi
  __int64 v7; // rcx
  char *v8; // rax
  const void *v9; // rdx
  unsigned int v10; // ebp
  __int64 v11; // rcx
  __int64 v12; // rcx
  char *v13; // r12
  _DWORD **v14; // rdi
  unsigned __int64 v15; // r14
  unsigned int v16; // eax
  char *v17; // rcx
  __int64 v18; // rax
  char *v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  void **v22; // rdx
  unsigned __int64 v23; // r14
  __int64 v24; // rax
  __int64 v25; // rax
  _BYTE *v26; // rcx
  _DWORD *v27; // rdi
  __int128 v29; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  v4 = (void **)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1));
  v29 = 0LL;
  v6 = *v4;
  v7 = (unsigned __int16)*(_DWORD *)*v4;
  v8 = (char *)v4[1];
  if ( *((_BYTE *)*v4 + 3) )
  {
    v9 = v8 + 4;
    v10 = 510;
    v11 = 4 * v7 + 12;
  }
  else
  {
    v9 = v8 + 16;
    v11 = 16 * v7;
    v10 = 127;
  }
  v12 = v11 - (_QWORD)v8;
  v13 = (char *)v6 + v12;
  if ( (_DWORD *)((char *)v6 + v12) )
  {
    memmove(v4[1], v9, (size_t)v6 + v12);
  }
  --*(_WORD *)v6;
  if ( *((_BYTE *)v6 + 3) )
  {
    --*(_QWORD *)(a1 + 8);
  }
  if ( *(_DWORD **)a1 == v6 )
  {
    if ( !(unsigned __int16)*v6 && !*((_BYTE *)v6 + 3) )
    {
      memmove(v4, v4 + 2, 16LL * (unsigned int)(*(_DWORD *)(a2 + 28) - 1));
      v14 = (_DWORD **)(a1 + 16);
      --*(_DWORD *)(a2 + 24);
      if ( **(_DWORD **)(a1 + 16) == -1 || *((_BYTE *)v6 + 2) != 2 )
      {
        *(_QWORD *)a1 = *((_QWORD *)v6 + 1);
      }
      else
      {
        *(_QWORD *)a1 = NP_CONTEXT::NpLeafRefInternal((struct NP_CONTEXT **)(a1 + 16), (void **)v6 + 1, 1);
        if ( **v14 != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), (void **)v6 + 1);
        }
        if ( **v14 != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), (void **)v6 + 1);
        }
        if ( **v14 != -1 )
        {
          NP_CONTEXT::NpLeafRemoveInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), (void **)v6 + 1);
        }
      }
      B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteNode(
        a1,
        (__int64)v6);
    }
  }
  else
  {
    if ( (unsigned __int16)*v6 < v10 )
    {
      v15 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeRedistribute(
              a1,
              a2);
      if ( !v15 )
      {
        return (unsigned int)-1073741818;
      }
      v16 = (unsigned __int16)*v6;
      if ( v16 < v10 )
      {
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeMergeNodes(
          a1,
          a2,
          v15);
        v4 = (void **)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1));
        if ( (v15 & 1) != 0 )
        {
          v23 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
          *v4 = (void *)v23;
          v24 = (unsigned __int16)*(_DWORD *)v23;
          if ( *(_BYTE *)(v23 + 3) )
          {
            v25 = 4 * v24 + 16;
          }
          else
          {
            v25 = 16 * (v24 + 1);
          }
          v4[1] = (void *)(v23 + v25 - (_QWORD)v13);
        }
      }
      else
      {
        if ( (v15 & 1) != 0 )
        {
          v17 = (char *)v4[1];
          v18 = v16 - v10 + 1;
          if ( *((_BYTE *)v6 + 3) )
          {
            v19 = &v17[4 * v18];
          }
          else
          {
            v19 = &v17[16 * v18];
          }
          v4[1] = v19;
        }
        if ( *((_BYTE *)v6 + 3) )
        {
          v20 = (__int64)*(v4 - 2);
          v21 = (unsigned __int64)*(v4 - 1) + 32 * !(v15 & 1) - 16;
          v22 = (void **)(v21 <= v20 + 16 ? v20 + 8 : v21 - 8);
          if ( **(_DWORD **)(a1 + 16) != -1 )
          {
            NP_CONTEXT::NpLeafDerefInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), v22);
          }
        }
      }
    }
    v26 = *v4;
    v27 = v4[1];
    if ( v27 == (_DWORD *)(v26 + 16)
      && v26[3]
      && (unsigned int)B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindSeperatorIndexEntry(
                         a2,
                         0,
                         (__int64)&v29) )
    {
      **((_DWORD **)&v29 + 1) = *v27;
    }
  }
  return v3;
}
