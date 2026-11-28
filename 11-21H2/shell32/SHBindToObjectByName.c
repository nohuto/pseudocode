/*
 * XREFs of SHBindToObjectByName @ 0x180262394
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x1802A1724 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 *     ?MigrateFavoriteLinks@@YAXXZ @ 0x1802A1D20 (-MigrateFavoriteLinks@@YAXXZ.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180575470 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall SHBindToObjectByName(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = SHParseDisplayName(L"shell:::{323CA680-C24D-4099-B94D-446DD2D7249E}", 0LL, &ppidl, 0, 0LL);
  if ( v4 >= 0 )
  {
    v4 = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
