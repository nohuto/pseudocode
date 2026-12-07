/*
 * XREFs of CrmComparisonRoutineFanNoiseBelowMed
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineFanNoiseUnderLimit
 */

__int64 __fastcall CrmComparisonRoutineFanNoiseBelowMed(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  int v3; // edx

  LOBYTE(v2) = CrmStateRoutineFanNoiseUnderLimit(a2, 2u);
  return v3 & (unsigned int)-(v2 != 0);
}
