/*
 * XREFs of ?_GetTopBrowserWindow@CSFToolbar@@IEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetTopBrowserWindow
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
