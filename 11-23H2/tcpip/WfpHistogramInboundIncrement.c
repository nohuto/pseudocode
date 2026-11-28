/*
 * XREFs of WfpHistogramInboundIncrement @ 0x1C0087710
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C001D694 (IppInspectLocalDatagramsIn.c)
 * Callees:
 *     WfpSliceIncrement @ 0x1C008775C (WfpSliceIncrement.c)
 */

__int64 __fastcall WfpHistogramInboundIncrement(int a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r11

  v3 = *((_QWORD *)gPerProcessorContext + 9 * a3 + 8);
  return WfpSliceIncrement(
           *(_QWORD *)(v3 + 16) + ((4LL * *(unsigned int *)(v3 + 4) + 31) & 0xFFFFFFFFFFFFFFF8uLL) * a1,
           *(unsigned int *)(v3 + 4),
           *(unsigned int *)(v3 + 8),
           a2);
}
