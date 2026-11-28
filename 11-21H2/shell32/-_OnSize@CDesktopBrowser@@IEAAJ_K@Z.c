/*
 * XREFs of ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x1800DFF18
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800A72D8 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_OnSize(HWND *this, __int64 a2)
{
  HWND v2; // rdi
  HWND v5; // rcx
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0LL;
  if ( this[31] && GetWindowRect(this[18], &Rect) )
    SetWindowPos(this[31], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x214u);
  if ( a2 == 1 )
    ShowWindow(this[18], 9);
  v5 = this[19];
  if ( v5 )
  {
    *(_QWORD *)&Rect.left = 0LL;
    EnumChildWindows(v5, _Enum_Find_ListView, (LPARAM)&Rect);
    v2 = *(HWND *)&Rect.left;
  }
  CDesktopBrowser::UpdateViewSize(this, a2, v2);
  return 0LL;
}
