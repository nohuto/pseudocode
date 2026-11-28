/*
 * XREFs of ?GetShellWindowAndAllowSetForeground@@YAPEAUHWND__@@XZ @ 0x1805D7024
 * Callers:
 *     Options_RunDLLA @ 0x1805D7E60 (Options_RunDLLA.c)
 *     Options_RunDLLW @ 0x1805D7EC0 (Options_RunDLLW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
