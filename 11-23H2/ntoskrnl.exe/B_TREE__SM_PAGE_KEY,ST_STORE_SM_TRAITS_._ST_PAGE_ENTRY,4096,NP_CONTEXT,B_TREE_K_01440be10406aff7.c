/*
 * XREFs of ?BTreeIteratorAttachEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAUITERATOR@1@PEAU1@@Z
 * Callers:
 *     ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmEtwPageRundown@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 * Callees:
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorAttachEx(
        __int64 a1,
        struct B_TREE_NODE_HDR **a2)
{
  struct B_TREE_NODE_HDR *v2; // r8
  struct NP_CONTEXT **v4; // rdi

  v2 = *a2;
  *(_OWORD *)a1 = 0LL;
  if ( v2 )
  {
    if ( *((_BYTE *)v2 + 3) )
    {
LABEL_10:
      *(_QWORD *)a1 = v2;
      *(_QWORD *)(a1 + 8) = (char *)v2 + 8;
      return (__int64)v2;
    }
    v4 = a2 + 2;
    while ( 1 )
    {
      if ( *(_DWORD *)*v4 == -1 || *((_BYTE *)v2 + 2) != 2 )
      {
        v2 = (struct B_TREE_NODE_HDR *)*((_QWORD *)v2 + 1);
      }
      else
      {
        v2 = NP_CONTEXT::NpLeafRefInternal(v4, (void **)v2 + 1, 2);
        if ( !v2 )
        {
          return -1LL;
        }
      }
      if ( *((_BYTE *)v2 + 3) )
      {
        goto LABEL_10;
      }
    }
  }
  return (__int64)v2;
}
