/*
 * XREFs of ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800A2D28
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800A14DC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1800D48BC (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_ActivateView@CDesktopBrowser@@IEAAJXZ @ 0x1800D4F38 (-_ActivateView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x1800E15FC (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x1800E34E0 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
