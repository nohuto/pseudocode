/*
 * XREFs of ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18006F5A0
 * Callers:
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x18006F250 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x18006F2B4 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x18006F4C8 (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18007D28C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1800E31F0 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

HWND __fastcall CDesktopBrowser::_GetListview(CDesktopBrowser *this, HWND a2)
{
  HWND result; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  result = a2;
  if ( a2 )
  {
    lParam = 0LL;
    EnumChildWindows(a2, _Enum_Find_ListView, (LPARAM)&lParam);
    return (HWND)lParam;
  }
  return result;
}
