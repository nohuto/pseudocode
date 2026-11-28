/*
 * XREFs of WindowFromPoint @ 0x180178020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __stdcall WindowFromPoint(POINT Point)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
