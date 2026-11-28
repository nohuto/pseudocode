/*
 * XREFs of GetDisplayConfigBufferSizes @ 0x180175190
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
