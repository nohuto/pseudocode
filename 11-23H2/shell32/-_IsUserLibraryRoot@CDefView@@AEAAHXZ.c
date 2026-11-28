/*
 * XREFs of ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x180380318
 * Callers:
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180378AD4 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801A9BB4 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z @ 0x18030DDB8 (-IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CDefView::_IsUserLibraryRoot(struct IShellItem **this)
{
  unsigned int v1; // ebx
  struct IShellItem *v3; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v5[8]; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)GetScopeFromSearch(this[99], &v3) >= 0 )
  {
    v1 = IsItemUnderLibrary(v3);
    if ( !v1
      && SHGetKnownFolderItem(
           &FOLDERID_UsersLibraries,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv) >= 0 )
    {
      LOBYTE(v1) = ((unsigned int (__fastcall *)(struct IShellItem *, void *, _QWORD, _BYTE *))v3->lpVtbl->Compare)(
                     v3,
                     ppv,
                     0LL,
                     v5) == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(struct IShellItem *))v3->lpVtbl->Release)(v3);
  }
  return v1;
}
