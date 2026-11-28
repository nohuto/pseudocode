/*
 * XREFs of ?_ShouldAddKnownFolder@CDefView@@AEAAHAEBU_GUID@@@Z @ 0x180384490
 * Callers:
 *     ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180378AD4 (-_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180378E58 (-_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801A9744 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x18036E784 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 */

__int64 __fastcall CDefView::_ShouldAddKnownFolder(const struct _ITEMIDLIST_ABSOLUTE **this, const struct _GUID *a2)
{
  unsigned int v3; // edi
  unsigned int v4; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-30h] BYREF
  void *v7; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v8; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-10h] BYREF

  v3 = 1;
  v4 = 0;
  if ( (int)GetNonFilteredRoot(this[98], 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl) >= 0 )
  {
    if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      if ( (int)GetScopeFromSearch((struct IShellItem *)ppv, &v8) >= 0 )
      {
        if ( SHGetKnownFolderItem(a2, KF_FLAG_DEFAULT, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) >= 0 )
        {
          LOBYTE(v4) = ((unsigned int (__fastcall *)(struct IShellItem *, void *, __int64, _BYTE *))v8->lpVtbl->Compare)(
                         v8,
                         v7,
                         0x10000000LL,
                         v10) == 1;
          v3 = v4;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        }
        ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v3;
}
