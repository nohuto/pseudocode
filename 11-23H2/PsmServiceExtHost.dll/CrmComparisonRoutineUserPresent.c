/*
 * XREFs of CrmComparisonRoutineUserPresent
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 *     CrmStateRoutineUserAway
 */

__int64 __fastcall CrmComparisonRoutineUserPresent(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax

  v2 = CrmStateRoutineUserAway(a2);
  return CrmStateRoutineLogicalToComparisonState(!v2);
}
