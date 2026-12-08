/*
 * XREFs of KiAccumulateProcessorCycleStats
 * Callers:
 *     <none>
 * Callees:
 *     KiGetProcessorEfficiencyClass
 *     PoGetFrequencyBucket
 */

bool __fastcall KiAccumulateProcessorCycleStats(__int64 a1)
{
  bool result; // al
  __int64 v3; // r9
  __int64 v4; // r11

  PoGetFrequencyBucket((struct _KPRCB *)a1);
  result = KiGetProcessorEfficiencyClass((struct _KPRCB *)a1);
  *(_QWORD *)(a1 + 8 * (result + 2 * v3) + 33408) += v4;
  return result;
}
