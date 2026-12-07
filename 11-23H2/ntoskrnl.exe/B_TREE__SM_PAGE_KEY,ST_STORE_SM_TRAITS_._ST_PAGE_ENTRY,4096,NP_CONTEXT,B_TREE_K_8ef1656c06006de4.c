/*
 * XREFs of ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeFindLeafSibling@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeIteratorCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StDmpSinglePageLookup@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_IO_PARAMS@1@PEAPEAU_ST_PAGE_RECORD@1@@Z
 *     ?StNpLeafPageOut@?$ST_STORE@USM_TRAITS@@@@SA_KPEAUNP_CTX@NP_CONTEXT@@PEAX@Z
 * Callees:
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 *     SmArrayGrow
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
        struct NP_CONTEXT **a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v6; // rdx
  unsigned int v7; // edi
  int v8; // ebp
  _QWORD *v9; // rsi
  unsigned int v10; // ecx
  struct B_TREE_NODE_HDR *v11; // rdx
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  void **v14; // rcx
  unsigned int *v15; // r8

  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
    a1,
    a3);
  v7 = 0;
  if ( *(_DWORD *)(a3 + 24) == -1 )
  {
    v8 = 0;
    v9 = (_QWORD *)(a3 + 8);
  }
  else
  {
    v8 = 1;
    v10 = 0;
    if ( *a1 )
    {
      v10 = *((unsigned __int8 *)*a1 + 2);
    }
    if ( *(_DWORD *)(a3 + 28) < v10 && !(unsigned int)SmArrayGrow(v10, v6, (unsigned int *)(a3 + 28), (const void **)a3) )
    {
      return (unsigned int)-1073741670;
    }
    v9 = *(_QWORD **)a3;
  }
  v11 = *a1;
  if ( !*a1 )
  {
    if ( !v8 )
    {
      *v9 = 0LL;
      v9[1] = 0LL;
    }
    return (unsigned int)-1073741275;
  }
  while ( 1 )
  {
    v12 = -1;
    v13 = (unsigned __int16)*(_DWORD *)v11;
    if ( *((_BYTE *)v11 + 3) )
    {
      break;
    }
    if ( (unsigned __int16)*(_DWORD *)v11 )
    {
      do
      {
        if ( *((_DWORD *)v11 + 4 * ((v13 + v12) >> 1) + 4) <= a2 )
        {
          v12 = (v13 + v12) >> 1;
        }
        else
        {
          v13 = (v13 + v12) >> 1;
        }
      }
      while ( v12 + 1 != v13 );
    }
    if ( v8 )
    {
      *v9 = v11;
      v9[1] = (char *)v11 + 16 * v13 + 16;
      v9 += 2;
    }
    if ( v13 )
    {
      v14 = (void **)((char *)v11 + 16 * v13 + 8);
    }
    else
    {
      v14 = (void **)((char *)v11 + 8);
    }
    if ( *(_DWORD *)a1[2] == -1 || *((_BYTE *)v11 + 2) != 2 )
    {
      v11 = (struct B_TREE_NODE_HDR *)*v14;
    }
    else
    {
      v11 = NP_CONTEXT::NpLeafRefInternal(a1 + 2, v14, 2 * (*(_BYTE *)(a3 + 32) & 1u));
      if ( !v11 )
      {
        return (unsigned int)-1073741818;
      }
    }
  }
  if ( (unsigned __int16)*(_DWORD *)v11 )
  {
    do
    {
      if ( *((_DWORD *)v11 + 2 * ((v13 + v12) >> 1) + 4) >= a2 )
      {
        v13 = (v13 + v12) >> 1;
      }
      else
      {
        v12 = (v13 + v12) >> 1;
      }
    }
    while ( v12 + 1 != v13 );
  }
  *v9 = v11;
  v15 = (unsigned int *)((char *)v11 + 8 * v13 + 16);
  v9[1] = v15;
  if ( v8 )
  {
    *(_DWORD *)(a3 + 24) = (((__int64)v9 - *(_QWORD *)a3) >> 4) + 1;
  }
  if ( v13 >= (unsigned __int16)*(_DWORD *)v11 || *v15 < a2 || *v15 != a2 )
  {
    return (unsigned int)-1073741275;
  }
  return v7;
}
