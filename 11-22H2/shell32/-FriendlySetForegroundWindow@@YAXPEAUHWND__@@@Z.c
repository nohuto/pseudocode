/*
 * XREFs of ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x180093DEC
 * Callers:
 *     SHDesktopMessageLoop @ 0x180093D40 (SHDesktopMessageLoop.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall FriendlySetForegroundWindow(HWND hWnd)
{
  HWND ForegroundWindow; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  ForegroundWindow = GetForegroundWindow();
  if ( !ForegroundWindow
    || (GetWindowThreadProcessId(ForegroundWindow, &dwProcessId), dwProcessId == GetCurrentProcessId()) )
  {
    SetForegroundWindow(hWnd);
  }
}
