/*
 * XREFs of EnumDisplayDevicesW @ 0x1801A2220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumDisplayDevicesW(LPCWSTR lpDevice, DWORD iDevNum, PDISPLAY_DEVICEW lpDisplayDevice, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
