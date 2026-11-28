/*
 * XREFs of ?ShouldShowDownloadUI@CLauncherUIMode@@UEAAJXZ @ 0x1801F6910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CLauncherUIMode::ShouldShowDownloadUI(CLauncherUIMode *this)
{
  return (*((_DWORD *)this + 20) & 4) == 0;
}
