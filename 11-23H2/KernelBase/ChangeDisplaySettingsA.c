/*
 * XREFs of ChangeDisplaySettingsA @ 0x1801A14A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall ChangeDisplaySettingsA(DEVMODEA *lpDevMode, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
