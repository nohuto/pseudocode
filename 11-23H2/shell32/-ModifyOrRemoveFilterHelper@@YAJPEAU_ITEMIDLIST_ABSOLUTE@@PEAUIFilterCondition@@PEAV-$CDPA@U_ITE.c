/*
 * XREFs of ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x1806475C0
 * Callers:
 *     ModifyOrRemoveFilterByIndex @ 0x180647B44 (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x180647C28 (ModifyOrRemoveItemFilterByIndex.c)
 * Callees:
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x18005CBB4 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RebuildMatchedFilterIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAUIFilterCondition@@PEAPEAU1@@Z @ 0x1806476F8 (-RebuildMatchedFilterIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAV-$CDPA@U_ITEMID_CHILD@@V-$CTContai.c)
 */

__int64 __fastcall ModifyOrRemoveFilterHelper(struct _ITEMIDLIST_RELATIVE *a1, __int64 a2, HDPA *a3, LPCITEMIDLIST *a4)
{
  ITEMIDLIST *v6; // rdi
  int v7; // ebx
  int i; // esi
  int v9; // ecx
  __int64 (__fastcall *v10)(void *, PVOID, struct _ITEMIDLIST_RELATIVE **); // rbx
  PVOID Ptr; // rax
  void *ppv; // [rsp+30h] [rbp-10h] BYREF
  struct _ITEMIDLIST_RELATIVE *v14; // [rsp+38h] [rbp-8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0LL;
  *a4 = 0LL;
  v7 = RebuildMatchedFilterIDList(a1);
  if ( v7 >= 0 )
  {
    for ( i = 1; ; ++i )
    {
      v9 = *a3 ? *(_DWORD *)*a3 : 0;
      if ( v7 < 0 )
        break;
      if ( i >= v9 )
      {
        *a4 = pidl;
        pidl = 0LL;
        goto LABEL_15;
      }
      v7 = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
      if ( v7 >= 0 )
      {
        v10 = *(__int64 (__fastcall **)(void *, PVOID, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)ppv + 184LL);
        Ptr = DPA_GetPtr(*a3, i);
        v7 = v10(ppv, Ptr, &v14);
        if ( v7 >= 0 )
          v7 = _ILCombineAndFree((ITEMIDLIST *)pidl, (ITEMIDLIST *)v14, (struct _ITEMIDLIST_RELATIVE **)&pidl);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    v6 = (ITEMIDLIST *)pidl;
LABEL_15:
    CoTaskMemFree(v6);
  }
  return (unsigned int)v7;
}
