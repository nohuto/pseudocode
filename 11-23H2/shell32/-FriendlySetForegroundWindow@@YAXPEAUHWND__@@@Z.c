/*
 * XREFs of ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x1800B8EBC
 * Callers:
 *     SHDesktopMessageLoop @ 0x1800B8E10 (SHDesktopMessageLoop.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
