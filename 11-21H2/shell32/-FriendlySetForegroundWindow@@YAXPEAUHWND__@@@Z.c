/*
 * XREFs of ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x1800CDB3C
 * Callers:
 *     SHDesktopMessageLoop @ 0x1800CD940 (SHDesktopMessageLoop.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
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
