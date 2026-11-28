/*
 * XREFs of SetCursorPos @ 0x180160690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetCursorPos(int X, int Y)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
