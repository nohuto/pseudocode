/*
 * XREFs of GetPhysicalCursorPos @ 0x180174D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetPhysicalCursorPos(LPPOINT lpPoint)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
