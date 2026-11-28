/*
 * XREFs of ?GetRealIDL@@YAJPEAUIBindCtx@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1801DCD4C
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x1801DD79C (SimpleToRealIDListWithContext.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ILFree_0 @ 0x180011145 (ILFree_0.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801DC000 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1801DCF8C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetRealIDL(struct IBindCtx *a1, struct IShellFolder *a2, const ITEMIDLIST *a3, LPITEMIDLIST *a4)
{
  struct IBindCtx *v8; // r8
  int v9; // r9d
  HRESULT v10; // ebx
  bool IsFilePlaceholder; // bl
  struct IShellFolderVtbl *lpVtbl; // rax
  int v13; // eax
  LPITEMIDLIST v14; // rax
  _WORD *v15; // rcx
  struct _ITEMID_CHILD *v16; // rax
  struct IShellItem *ppvItem; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  STRRET pstr; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszBuf[264]; // [rsp+160h] [rbp+60h] BYREF

  *a4 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_6589b6d2_5f8d_4b9e_b7e0_23cdd9717d8c,
         &v19) >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, struct IBindCtx *, const ITEMIDLIST *, LPITEMIDLIST *))(*(_QWORD *)v19 + 24LL))(
            v19,
            a1,
            a3,
            a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    return (unsigned int)v10;
  }
  if ( !a3
    || !a3->mkid.cb
    || (LODWORD(ppvItem) = 0,
        _GetAttributesFromFolderAndIDList(a2, a3, v8, v9, (unsigned int *)&ppvItem),
        !(_DWORD)ppvItem)
    && (SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem) < 0
     || (IsFilePlaceholder = IShellItem_IsFilePlaceholder(ppvItem),
         ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem),
         !IsFilePlaceholder)) )
  {
LABEL_18:
    v16 = (struct _ITEMID_CHILD *)ILCloneFirst(a3);
    *a4 = (LPITEMIDLIST)v16;
    return v16 == 0LL ? 0x8007000E : 0;
  }
  lpVtbl = a2->lpVtbl;
  pszBuf[0] = 0;
  v10 = ((__int64 (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, __int64, STRRET *))lpVtbl->GetDisplayNameOf)(
          a2,
          a3,
          32769LL,
          &pstr);
  if ( v10 >= 0 )
    v10 = StrRetToBufW(&pstr, a3, pszBuf, 0x104u);
  if ( v10 >= 0 )
  {
    v13 = IShellFolder_ParseDisplayName(a2, 0LL, a1, pszBuf, 0LL, a4, 0LL);
    v10 = v13;
    if ( v13 == -2147467263
      || v13 >= 0
      && (v14 = *a4) != 0LL
      && v14->mkid.cb
      && (v15 = (USHORT *)((char *)&v14->mkid.cb + v14->mkid.cb)) != 0LL
      && *v15 )
    {
      ILFree_0(*a4);
      goto LABEL_18;
    }
  }
  return (unsigned int)v10;
}
