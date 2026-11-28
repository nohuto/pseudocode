/*
 * XREFs of GetCursorInfo @ 0x180175070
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
