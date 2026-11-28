/*
 * XREFs of SHIconIndexFromPIDL @ 0x180026D60
 * Callers:
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x1802E0274 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x180431E50 (-GetIconOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18002F1BC (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHIconIndexFromPIDL(IShellFolder *psfParent, LPCITEMIDLIST pidl, unsigned int a3, int *a4)
{
  __int64 v8; // rcx
  int v9; // eax
  unsigned int ILIndexFromItem; // ebx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = 0LL;
  ((void (__fastcall *)(IShellFolder *, GUID *, __int64 *))psfParent->lpVtbl->QueryInterface)(
    psfParent,
    &GUID_000214e5_0000_0000_c000_000000000046,
    &v12);
  v8 = v12;
  *a4 = -1;
  if ( !v8 )
    goto LABEL_9;
  v9 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, int *))(*(_QWORD *)v8 + 24LL))(v8, pidl, a3, a4);
  if ( *a4 == -1 )
    goto LABEL_9;
  if ( !v9 )
  {
    ILIndexFromItem = 0;
    goto LABEL_5;
  }
  ILIndexFromItem = -2147483638;
  if ( v9 != -2147483638 )
LABEL_9:
    ILIndexFromItem = _GetILIndexFromItem(psfParent, pidl, a3, a4);
LABEL_5:
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return ILIndexFromItem;
}
