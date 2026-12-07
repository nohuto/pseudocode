/*
 * XREFs of ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDesktopBrowser::_OnSize(HWND *this, __int64 a2)
{
  HWND Listview; // rax
  __int64 v5; // rdx
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  if ( this[31] && GetWindowRect(this[18], &Rect) )
  {
    SetWindowPos(this[31], 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x214u);
  }
  if ( a2 == 1 )
  {
    ShowWindow(this[18], 9);
  }
  Listview = CDesktopBrowser::_GetListview((CDesktopBrowser *)this, this[19]);
  CDesktopBrowser::UpdateViewSize(this, v5, Listview);
  return 0LL;
}
