/*
 * XREFs of ?GetShellWindowAndAllowSetForeground@@YAPEAUHWND__@@XZ @ 0x1805D7934
 * Callers:
 *     Options_RunDLLA @ 0x1805D8770 (Options_RunDLLA.c)
 *     Options_RunDLLW @ 0x1805D87D0 (Options_RunDLLW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

HWND GetShellWindowAndAllowSetForeground(void)
{
  HWND ShellWindow; // rax
  HWND v1; // rbx
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  ShellWindow = GetShellWindow();
  v1 = ShellWindow;
  if ( ShellWindow )
  {
    GetWindowThreadProcessId(ShellWindow, &dwProcessId);
    AllowSetForegroundWindow(dwProcessId);
  }
  return v1;
}
