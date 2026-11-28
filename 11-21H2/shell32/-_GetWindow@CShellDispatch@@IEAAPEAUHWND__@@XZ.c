/*
 * XREFs of ?_GetWindow@CShellDispatch@@IEAAPEAUHWND__@@XZ @ 0x1805B3114
 * Callers:
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x1805B1BC0 (-BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HWND __fastcall CShellDispatch::_GetWindow(CShellDispatch *this)
{
  IUnknown *v1; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 9);
  phwnd = 0LL;
  if ( IUnknown_QueryService(v1, &IID_IShellBrowser, &GUID_000214e2_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return phwnd;
}
