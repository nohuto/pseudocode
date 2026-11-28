/*
 * XREFs of ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x1800E15FC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800A18F8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800A2D28 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_OnSize(HWND *this, __int64 a2)
{
  HWND Listview; // rax
  __int64 v5; // rdx
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  if ( this[31] && GetWindowRect(this[18], &Rect) )
    SetWindowPos(this[31], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x214u);
  if ( a2 == 1 )
    ShowWindow(this[18], 9);
  Listview = CDesktopBrowser::_GetListview((CDesktopBrowser *)this, this[19]);
  CDesktopBrowser::UpdateViewSize(this, v5, Listview);
  return 0LL;
}
