/*
 * XREFs of ?put_IgnoreSuppressSystemDialogs@CLauncherUIOptions@@UEAAJE@Z @ 0x1803618B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::put_IgnoreSuppressSystemDialogs(CLauncherUIOptions *this, char a2)
{
  *((_BYTE *)this + 111) = a2 != 0;
  return 0LL;
}
