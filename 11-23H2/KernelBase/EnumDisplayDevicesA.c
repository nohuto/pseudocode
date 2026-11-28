/*
 * XREFs of EnumDisplayDevicesA @ 0x1801A21F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumDisplayDevicesA(LPCSTR lpDevice, DWORD iDevNum, PDISPLAY_DEVICEA lpDisplayDevice, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
