/*
 * XREFs of CrmComparisonRoutineFanNoiseBelowLow
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineFanNoiseUnderLimit
 */

__int64 __fastcall CrmComparisonRoutineFanNoiseBelowLow(__int64 a1, _DWORD *a2)
{
  int v2; // eax

  LOBYTE(v2) = CrmStateRoutineFanNoiseUnderLimit(a2, 1u);
  return v2 != 0 ? 2 : 0;
}
