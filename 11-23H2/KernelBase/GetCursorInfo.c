/*
 * XREFs of GetCursorInfo @ 0x1801A2910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetCursorInfo(PCURSORINFO pci)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
