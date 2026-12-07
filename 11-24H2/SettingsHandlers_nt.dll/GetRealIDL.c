/*
 * XREFs of ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z
 * Callers:
 *     SimpleToRealIDListWithContext
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DisplayNameOfW
 *     ILFree_0
 */

__int64 __fastcall GetRealIDL(
        struct IBindCtx *a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct _ITEMID_CHILD **a4)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  struct IBindCtx *v9; // r8
  int v10; // r9d
  HRESULT v11; // ebx
  __int64 v12; // r8
  bool v13; // bl
  int v14; // eax
  struct _ITEMID_CHILD *v15; // rax
  _WORD *v16; // rcx
  unsigned int v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellItem *ppvItem; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v21[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a4 = 0LL;
  lpVtbl = a2->lpVtbl;
  v19 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_6589b6d2_5f8d_4b9e_b7e0_23cdd9717d8c,
         &v19) >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, struct IBindCtx *, const ITEMIDLIST *, struct _ITEMID_CHILD **))(*(_QWORD *)v19 + 24LL))(
            v19,
            a1,
            a3,
            a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    return (unsigned int)v11;
  }
  if ( !a3 || !a3->mkid.cb )
  {
    return (unsigned int)SHILCloneFirst(a3, a4);
  }
  v18 = 0;
  _GetAttributesFromFolderAndIDList(a2, a3, v9, v10, &v18);
  if ( !v18 )
  {
    ppvItem = 0LL;
    if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem) < 0 )
    {
      return (unsigned int)SHILCloneFirst(a3, a4);
    }
    v13 = 0;
    v18 = 0;
    if ( (int)IShellItem_GetFilePlaceholderStatus(ppvItem, &v18) >= 0 )
    {
      v13 = (v18 & 2) == 0;
    }
    ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
    if ( !v13 )
    {
      return (unsigned int)SHILCloneFirst(a3, a4);
    }
  }
  v11 = DisplayNameOfW((__int64)a2, a3, v12, v21);
  if ( v11 >= 0 )
  {
    v14 = IShellFolder_ParseDisplayName((__int64)a2, 0LL, (__int64)a1, (__int64)v21, 0LL, (__int64)a4, 0LL);
    v11 = v14;
    if ( v14 == -2147467263
      || v14 >= 0
      && (v15 = *a4) != 0LL
      && *(_WORD *)v15
      && (v16 = (_WORD *)((char *)v15 + *(unsigned __int16 *)v15)) != 0LL
      && *v16 )
    {
      ILFree_0((LPITEMIDLIST)*a4);
      return (unsigned int)SHILCloneFirst(a3, a4);
    }
  }
  return (unsigned int)v11;
}
