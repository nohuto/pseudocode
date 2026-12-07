/*
 * XREFs of CrmComparisonRoutineDelayedCsOrNotCs
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 */

__int64 __fastcall CrmComparisonRoutineDelayedCsOrNotCs(__int64 a1, _DWORD *a2)
{
  return CrmStateRoutineLogicalToComparisonState((*a2 & 0xFFFFFFFD) == 0);
}
