/*
 * XREFs of ?_GetTopBrowserWindow@CSFToolbar@@IEAAJPEAPEAUHWND__@@@Z @ 0x1805C5DAC
 * Callers:
 *     ?_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z @ 0x1805C47B0 (-_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetTopBrowserWindow @ 0x1805A2FB0 (SHGetTopBrowserWindow.c)
 */

__int64 __fastcall CSFToolbar::_GetTopBrowserWindow(IUnknown *this, HWND *a2)
{
  int Site; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  Site = IUnknown_GetSite(this, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
  if ( Site >= 0 )
  {
    Site = SHGetTopBrowserWindow((IUnknown *)ppv, (__int64)a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Site;
}
