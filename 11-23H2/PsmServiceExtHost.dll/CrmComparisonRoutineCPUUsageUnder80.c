/*
 * XREFs of CrmComparisonRoutineCPUUsageUnder80
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 *     CrmStateRoutineULONGUsageUnderLimit
 */

__int64 __fastcall CrmComparisonRoutineCPUUsageUnder80(__int64 a1, unsigned int *a2)
{
  BOOL v2; // eax

  v2 = CrmStateRoutineULONGUsageUnderLimit(a2, 0x50u);
  return CrmStateRoutineLogicalToComparisonState(v2);
}
