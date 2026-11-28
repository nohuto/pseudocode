/*
 * XREFs of SHBindToObjectByName @ 0x1802A4DFC
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x1802F00D4 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 *     ?MigrateFavoriteLinks@@YAXXZ @ 0x1802F0778 (-MigrateFavoriteLinks@@YAXXZ.c)
 *     ?_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1806232B0 (-_CreateFavorite@CExecuteOpenSearchDescription@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     SHBindToObject @ 0x1800934F0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
