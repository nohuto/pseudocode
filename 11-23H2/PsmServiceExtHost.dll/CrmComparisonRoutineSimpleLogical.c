/*
 * XREFs of CrmComparisonRoutineSimpleLogical
 * Callers:
 *     CrmComparisonRoutineSuspended
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 */

__int64 __fastcall CrmComparisonRoutineSimpleLogical(__int64 a1, int *a2)
{
  return CrmStateRoutineLogicalToComparisonState(*a2);
}
