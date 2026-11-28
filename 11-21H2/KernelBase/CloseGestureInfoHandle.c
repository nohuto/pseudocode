/*
 * XREFs of CloseGestureInfoHandle @ 0x180173F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CloseGestureInfoHandle(HGESTUREINFO hGestureInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
