/*
 * XREFs of SHGetNavigateTarget @ 0x180650654
 * Callers:
 *     SHNavigateToFavorite @ 0x1806507D4 (SHNavigateToFavorite.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1806705F0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 * Callees:
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800266EC (SHFullIDListFromFolderAndRelativeItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 SHGetNavigateTarget(IUnknown *a1, const struct _ITEMIDLIST_RELATIVE *a2, struct _ITEMIDLIST_ABSOLUTE **a3, ...)
{
  IUnknown v4; // rax
  int v6; // ebx
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  const struct _ITEMIDLIST_RELATIVE *v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  v9 = a2;
  *a3 = 0LL;
  v4.lpVtbl = a1->lpVtbl;
  LODWORD(v10) = 1744896000;
  v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, const struct _ITEMIDLIST_RELATIVE **, __int64 *))v4.lpVtbl[3].QueryInterface)(
         a1,
         1LL,
         &v9,
         (__int64 *)va);
  if ( v6 >= 0 )
  {
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, __int64, const struct _ITEMIDLIST_RELATIVE **, GUID *, _QWORD, __int64 *))a1->lpVtbl[3].AddRef)(
           a1,
           0LL,
           1LL,
           &v9,
           &GUID_000214f9_0000_0000_c000_000000000046,
           0LL,
           &v8) < 0 )
    {
      return (unsigned int)SHFullIDListFromFolderAndRelativeItem(a1, v9, a3);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v8 + 32LL))(v8, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
