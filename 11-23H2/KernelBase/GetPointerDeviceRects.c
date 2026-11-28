/*
 * XREFs of GetPointerDeviceRects @ 0x1801A3090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetPointerDeviceRects(HANDLE device, RECT *pointerDeviceRect, RECT *displayRect)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
