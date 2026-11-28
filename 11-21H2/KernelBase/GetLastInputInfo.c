/*
 * XREFs of GetLastInputInfo @ 0x1801754F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetLastInputInfo(PLASTINPUTINFO plii)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
