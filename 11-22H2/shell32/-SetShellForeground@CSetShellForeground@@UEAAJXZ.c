/*
 * XREFs of ?SetShellForeground@CSetShellForeground@@UEAAJXZ @ 0x1800EE090
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CSetShellForeground::SetShellForeground(CSetShellForeground *this)
{
  HWND ShellWindow; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  ShellWindow = GetShellWindow();
  GetWindowThreadProcessId(ShellWindow, &dwProcessId);
  AllowSetForegroundWindow(dwProcessId);
  return 0LL;
}
