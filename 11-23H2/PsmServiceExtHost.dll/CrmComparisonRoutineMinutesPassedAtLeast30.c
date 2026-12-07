/*
 * XREFs of CrmComparisonRoutineMinutesPassedAtLeast30
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 *     CrmStateRoutineULONGValueAtLeastFloor
 */

__int64 __fastcall CrmComparisonRoutineMinutesPassedAtLeast30(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax

  v2 = CrmStateRoutineULONGValueAtLeastFloor(a2);
  return CrmStateRoutineLogicalToComparisonState(v2);
}
