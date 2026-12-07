/*
 * XREFs of ?BTreeChangeKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAKPEAU1@PEAUSEARCH_RESULT@1@K@Z
 * Callers:
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 * Callees:
 *     ?BTreeDescendToSibling@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAUPATH_ENTRY@1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeFindSeperatorIndexEntry@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAKPEAUSEARCH_RESULT@1@KPEAUPATH_ENTRY@1@@Z
 *     ?Compare@ST_REGION_ENTRY_COMPARATOR@?$ST_STORE@USM_TRAITS@@@@SAHPEAXAEBK1@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 */

__int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeChangeKey(
        _DWORD *a1,
        __int64 a2,
        int a3)
{
  int v3; // r9d
  __int64 *v7; // r9
  int *v8; // r12
  __int64 v9; // r15
  int v10; // esi
  int v11; // edx
  _DWORD *v12; // r14
  __int64 v13; // rax
  int v14; // esi
  char v15; // dl
  char v16; // r8
  void **v17; // r13
  struct NP_CONTEXT **v18; // rcx
  struct B_TREE_NODE_HDR *v19; // rdx
  int v21; // r15d
  int v22; // eax
  int v23; // esi
  struct NP_CONTEXT::NP_CTX *v24; // rcx
  __int128 v25; // [rsp+20h] [rbp-10h] BYREF
  int v26; // [rsp+78h] [rbp+48h] BYREF
  int v27; // [rsp+80h] [rbp+50h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp+58h]

  v3 = *(_DWORD *)(a2 + 24);
  v26 = a3;
  v7 = (__int64 *)(*(_QWORD *)a2 + 16LL * (unsigned int)(v3 - 1));
  v25 = 0LL;
  v8 = (int *)v7[1];
  v9 = *v7;
  v27 = *v8;
  v10 = ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR::Compare(a1, &v26, &v27);
  if ( v10 <= 0 )
  {
    if ( (unsigned __int64)v8 > v9 + 16 )
    {
      if ( v10 )
      {
        v26 = *(v8 - 1);
        v27 = a3;
LABEL_8:
        if ( (int)ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR::Compare(a1, &v26, &v27) < 0 )
        {
          goto LABEL_37;
        }
        return 0LL;
      }
      goto LABEL_37;
    }
    v11 = 0;
  }
  else
  {
    if ( (unsigned __int64)v8 < v9 + 4 * ((unsigned __int64)((unsigned int)(unsigned __int16)*(_DWORD *)v9 - 1) + 4) )
    {
      v27 = v8[1];
      v26 = a3;
      goto LABEL_8;
    }
    v11 = 1;
  }
  if ( (unsigned int)B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindSeperatorIndexEntry(
                       a2,
                       v11,
                       (__int64)&v25) )
  {
    v12 = (_DWORD *)*((_QWORD *)&v25 + 1);
    if ( v10 <= 0 )
    {
      if ( v10 )
      {
        v28 = (unsigned __int64)(a1 + 4);
        v15 = 0;
        goto LABEL_22;
      }
      **((_DWORD **)&v25 + 1) = a3;
    }
    else
    {
      v27 = **((_DWORD **)&v25 + 1);
      v26 = a3;
      if ( (int)ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR::Compare(a1, &v26, &v27) >= 0 )
      {
        v28 = (unsigned __int64)(a1 + 4);
        if ( **(_DWORD **)((unsigned __int64)(a1 + 4) & -(__int64)(a1 != 0LL)) != -1 )
        {
          v15 = 1;
LABEL_22:
          v17 = (void **)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDescendToSibling(
                           (__int64 *)&v25,
                           v15,
                           0LL);
          v18 = (struct NP_CONTEXT **)(v28 & -(__int64)(a1 != 0LL));
          if ( *(_DWORD *)*v18 == -1 )
          {
            v19 = (struct B_TREE_NODE_HDR *)*v17;
          }
          else
          {
            v19 = NP_CONTEXT::NpLeafRefInternal(v18, v17, v16);
          }
          if ( !v19 )
          {
            return 0xFFFFFFFFLL;
          }
          v21 = 0;
          if ( v10 >= 0 )
          {
            v23 = *((_DWORD *)v19 + 4);
            v27 = v23;
            v26 = a3;
            if ( (int)ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR::Compare(a1, &v26, &v27) >= 0 )
            {
              goto LABEL_33;
            }
            *v12 = v23;
          }
          else
          {
            v22 = *(_DWORD *)v19;
            v27 = a3;
            v26 = *((_DWORD *)v19 + (unsigned int)(unsigned __int16)v22 + 3);
            if ( (int)ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR::Compare(a1, &v26, &v27) >= 0 )
            {
              goto LABEL_33;
            }
            *v12 = a3;
          }
          v21 = 1;
LABEL_33:
          v24 = (struct NP_CONTEXT::NP_CTX *)(v28 & -(__int64)(a1 != 0LL));
          if ( **(_DWORD **)v24 != -1 )
          {
            NP_CONTEXT::NpLeafDerefInternal(v24, v17);
          }
          if ( v21 )
          {
            goto LABEL_37;
          }
          return 0LL;
        }
        v13 = *(_QWORD *)(v9 + 8);
        v26 = a3;
        v14 = *(_DWORD *)(v13 + 16);
        v27 = v14;
        if ( (int)ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR::Compare(a1, &v26, &v27) >= 0 )
        {
          return 0LL;
        }
        *v12 = v14;
      }
    }
  }
LABEL_37:
  *v8 = a3;
  return 1LL;
}
