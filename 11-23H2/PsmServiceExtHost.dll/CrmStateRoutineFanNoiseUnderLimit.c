/*
 * XREFs of CrmStateRoutineFanNoiseUnderLimit
 * Callers:
 *     CrmComparisonRoutineFanNoiseBelowHigh
 *     CrmComparisonRoutineFanNoiseBelowLow
 *     CrmComparisonRoutineFanNoiseBelowMed
 * Callees:
 *     <none>
 */

bool __fastcall CrmStateRoutineFanNoiseUnderLimit(_DWORD *a1, unsigned int a2)
{
  return !*a1 || a1[2] < a2;
}
