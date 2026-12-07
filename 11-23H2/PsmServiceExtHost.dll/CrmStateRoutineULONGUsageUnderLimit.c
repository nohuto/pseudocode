/*
 * XREFs of CrmStateRoutineULONGUsageUnderLimit
 * Callers:
 *     CrmComparisonRoutineCPUUsageUnder25
 *     CrmComparisonRoutineCPUUsageUnder80
 *     CrmComparisonRoutineGPUUsageUnder5
 *     CrmComparisonRoutineSystemDiskUsageUnder15
 *     CrmComparisonRoutineSystemDiskUsageUnder70
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CrmStateRoutineULONGUsageUnderLimit(unsigned int *a1, unsigned int a2)
{
  return *a1 < a2;
}
