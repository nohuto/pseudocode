/*
 * XREFs of ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180056C7C
 * Callers:
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x180055850 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x180056C18 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800A6DD0 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1800EE2E0 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

LPARAM __fastcall CDesktopBrowser::_GetListview(CDesktopBrowser *this, HWND a2)
{
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
    return 0LL;
  lParam = 0LL;
  EnumChildWindows(a2, _Enum_Find_ListView, (LPARAM)&lParam);
  return lParam;
}
