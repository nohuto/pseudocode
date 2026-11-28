/*
 * XREFs of ?put_LaunchFullScreen@CLauncherUIOptions@@UEAAJE@Z @ 0x180362130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::put_LaunchFullScreen(CLauncherUIOptions *this, char a2)
{
  *((_BYTE *)this + 109) = a2 != 0;
  return 0LL;
}
