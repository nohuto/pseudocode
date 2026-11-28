/*
 * XREFs of ?put_SuppressSplashscreen@CLauncherUIOptions@@UEAAJE@Z @ 0x1803623B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::put_SuppressSplashscreen(CLauncherUIOptions *this, char a2)
{
  *((_BYTE *)this + 110) = a2 != 0;
  return 0LL;
}
