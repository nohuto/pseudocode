/*
 * XREFs of ?_IsUserLibraryRoot@CDefView@@AEAAHXZ
 * Callers:
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
