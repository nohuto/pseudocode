/*
 * XREFs of ChangeDisplaySettingsW @ 0x180173CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall ChangeDisplaySettingsW(DEVMODEW *lpDevMode, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
