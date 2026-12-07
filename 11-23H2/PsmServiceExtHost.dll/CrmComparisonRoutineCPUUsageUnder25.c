/*
 * XREFs of CrmComparisonRoutineCPUUsageUnder25
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 *     CrmStateRoutineULONGUsageUnderLimit
 */

__int64 __fastcall CrmComparisonRoutineCPUUsageUnder25(__int64 a1, unsigned int *a2)
{
  BOOL v2; // eax

  v2 = CrmStateRoutineULONGUsageUnderLimit(a2, 0x19u);
  return CrmStateRoutineLogicalToComparisonState(v2);
}
