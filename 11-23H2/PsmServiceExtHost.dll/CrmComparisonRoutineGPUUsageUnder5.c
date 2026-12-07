/*
 * XREFs of CrmComparisonRoutineGPUUsageUnder5
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 *     CrmStateRoutineULONGUsageUnderLimit
 */

__int64 __fastcall CrmComparisonRoutineGPUUsageUnder5(__int64 a1, unsigned int *a2)
{
  BOOL v2; // eax

  v2 = CrmStateRoutineULONGUsageUnderLimit(a2, 5u);
  return CrmStateRoutineLogicalToComparisonState(v2);
}
