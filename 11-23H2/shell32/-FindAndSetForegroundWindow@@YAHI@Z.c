/*
 * XREFs of ?FindAndSetForegroundWindow@@YAHI@Z @ 0x1805D59DC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall FindAndSetForegroundWindow(WPARAM wParam)
{
  unsigned int v1; // edi
  unsigned int v2; // ebx
  HWND LastActivePopup; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v1 = wParam;
  v2 = 0;
  lParam = 0LL;
  EnumWindows((WNDENUMPROC)lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_::_lambda_invoker_cdecl_, (LPARAM)&lParam);
  if ( lParam )
  {
    LastActivePopup = GetLastActivePopup((HWND)lParam);
    lParam = (LPARAM)LastActivePopup;
    if ( LastActivePopup )
    {
      if ( IsWindow(LastActivePopup) )
      {
        SendMessageW((HWND)lParam, 0x465u, v1, -1LL);
        SetForegroundWindow((HWND)lParam);
        return 1;
      }
    }
  }
  return v2;
}
