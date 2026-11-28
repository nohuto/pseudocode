/*
 * XREFs of ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x18022B140
 * Callers:
 *     CanIncludeInLibrary @ 0x180035B8C (CanIncludeInLibrary.c)
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x18023F3F0 (-_IsUserLibraryRoot@CDefView@@AEAAHXZ.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B7B80 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B7EE0 (-_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z @ 0x1803BF424 (-_GetEnumerationFlagsForItem@CACLIShellFolder@@AEAAKPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x180227828 (-GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z.c)
 */

__int64 __fastcall IsItemUnderLibrary(struct IShellItem *a1)
{
  unsigned int v1; // ebx
  struct IShellItem *v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)GetLibraryAncestor(a1, 1, (IUnknown **)&v3) >= 0 )
  {
    v1 = 1;
    ((void (__fastcall *)(struct IShellItem *))v3->lpVtbl->Release)(v3);
  }
  return v1;
}
