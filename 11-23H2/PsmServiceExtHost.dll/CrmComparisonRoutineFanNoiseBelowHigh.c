/*
 * XREFs of CrmComparisonRoutineFanNoiseBelowHigh
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineFanNoiseUnderLimit
 *     CrmStateRoutineLogicalToComparisonState
 */

__int64 __fastcall CrmComparisonRoutineFanNoiseBelowHigh(__int64 a1, _DWORD *a2)
{
  int v2; // eax

  LOBYTE(v2) = CrmStateRoutineFanNoiseUnderLimit(a2, 3u);
  return CrmStateRoutineLogicalToComparisonState(v2);
}
