/*
 * XREFs of CrmComparisonRoutineSebLevel
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 *     CrmStateRoutineSebLevel
 */

__int64 __fastcall CrmComparisonRoutineSebLevel(__int64 a1, _DWORD *a2)
{
  int v2; // eax

  v2 = CrmStateRoutineSebLevel(a2);
  return CrmStateRoutineLogicalToComparisonState(v2);
}
