/*
 * XREFs of WfpHistogramInboundIncrement
 * Callers:
 *     IppInspectLocalDatagramsIn
 * Callees:
 *     WfpSliceIncrement
 */

__int64 __fastcall WfpHistogramInboundIncrement(int a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // r11

  v3 = *((_QWORD *)gPerProcessorContext + 9 * a3 + 8);
  return WfpSliceIncrement(
           *(_QWORD *)(v3 + 16) + ((4LL * *(unsigned int *)(v3 + 4) + 31) & 0xFFFFFFFFFFFFFFF8uLL) * a1,
           *(_DWORD *)(v3 + 4),
           *(_DWORD *)(v3 + 8),
           a2);
}
