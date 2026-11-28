/*
 * XREFs of GetDisplayConfigBufferSizes @ 0x1801A2A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall GetDisplayConfigBufferSizes(
        UINT32 flags,
        UINT32 *numPathArrayElements,
        UINT32 *numModeInfoArrayElements)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
