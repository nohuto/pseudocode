/*
 * XREFs of EnumDisplaySettingsW @ 0x180174A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumDisplaySettingsW(LPCWSTR lpszDeviceName, DWORD iModeNum, DEVMODEW *lpDevMode)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
