/*
 * XREFs of EnumDisplayMonitors @ 0x1801A2250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumDisplayMonitors(HDC hdc, LPCRECT lprcClip, MONITORENUMPROC lpfnEnum, LPARAM dwData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
