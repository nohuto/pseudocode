/*
 * XREFs of EnumDisplaySettingsA @ 0x180174A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumDisplaySettingsA(LPCSTR lpszDeviceName, DWORD iModeNum, DEVMODEA *lpDevMode)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
