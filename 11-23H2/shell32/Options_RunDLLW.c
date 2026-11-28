/*
 * XREFs of Options_RunDLLW @ 0x1805D7EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShellWindowAndAllowSetForeground@@YAPEAUHWND__@@XZ @ 0x1805D7024 (-GetShellWindowAndAllowSetForeground@@YAPEAUHWND__@@XZ.c)
 */

int __fastcall Options_RunDLLW(__int64 a1, __int64 a2, const WCHAR *a3)
{
  HWND ShellWindowAndAllowSetForeground; // rax
  HWND v5; // rbx
  int v6; // eax

  ShellWindowAndAllowSetForeground = GetShellWindowAndAllowSetForeground();
  v5 = ShellWindowAndAllowSetForeground;
  if ( ShellWindowAndAllowSetForeground )
  {
    v6 = StrToIntW(a3);
    LODWORD(ShellWindowAndAllowSetForeground) = PostMessageW(v5, 0x416u, v6, 0LL);
  }
  return (int)ShellWindowAndAllowSetForeground;
}
