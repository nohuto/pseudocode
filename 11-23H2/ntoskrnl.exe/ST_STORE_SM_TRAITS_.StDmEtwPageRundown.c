/*
 * XREFs of ?StDmEtwPageRundown@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 * Callers:
 *     ?StGetStats@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?BTreeFindLeafSibling@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeIteratorAttachEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?ST_PAGE_RECORD_GET@?$ST_STORE@USM_TRAITS@@@@SAPEAU_ST_PAGE_RECORD@1@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_ENTRY@1@@Z
 *     SmEtwEnabled
 *     SmEtwLogStoreOp
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmEtwPageRundown(struct B_TREE_NODE_HDR **a1)
{
  unsigned int v2; // edi
  REGHANDLE *v3; // r12
  unsigned __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 LeafSibling; // rax
  ULONGLONG v8; // rbp
  __int16 v9; // bx
  _DWORD *v10; // rax
  __int64 v11; // r9
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF

  v13 = 0LL;
  v2 = 0;
  v3 = (REGHANDLE *)SmEtwEnabled(3);
  if ( v3 )
  {
    if ( B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorAttachEx(
           (__int64)&v13,
           a1) == -1 )
    {
LABEL_18:
      v2 = -1073741818;
      goto LABEL_19;
    }
    v4 = *((_QWORD *)&v13 + 1);
    v5 = v13;
    while ( 1 )
    {
      if ( !v5 )
      {
        goto LABEL_19;
      }
      v4 += 8LL;
      v6 = (unsigned __int16)*(_DWORD *)v5 + 2LL;
      *((_QWORD *)&v13 + 1) = v4;
      if ( v4 >= v5 + 8 * v6 )
      {
        if ( **(_DWORD **)((unsigned __int64)(a1 + 2) & -(__int64)(a1 != 0LL)) == -1 )
        {
          LeafSibling = *(_QWORD *)(v5 + 8);
        }
        else
        {
          LeafSibling = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindLeafSibling(
                          a1,
                          v5);
          if ( LeafSibling == -1 )
          {
            v8 = -1LL;
            goto LABEL_15;
          }
        }
        if ( !LeafSibling )
        {
          v8 = 0LL;
          goto LABEL_15;
        }
        v4 = LeafSibling + 16;
        *(_QWORD *)&v13 = LeafSibling;
        *((_QWORD *)&v13 + 1) = LeafSibling + 16;
        v5 = LeafSibling;
      }
      v8 = v4;
LABEL_15:
      if ( !v8 )
      {
        goto LABEL_19;
      }
      if ( v8 == -1LL )
      {
        goto LABEL_18;
      }
      v9 = ST_STORE<SM_TRAITS>::ST_PAGE_RECORD_GET(a1, v8)[1] & 0xFFF;
      v10 = ST_STORE<SM_TRAITS>::ST_PAGE_RECORD_GET(a1, v8);
      SmEtwLogStoreOp(v3, 2, v8, v11, *v10, (char)a1, v9, 0);
    }
  }
  v2 = -1073741637;
LABEL_19:
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorCleanup(
    (__int64 *)&v13,
    a1);
  return v2;
}
