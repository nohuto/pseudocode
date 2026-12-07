/*
 * XREFs of CrmComparisonRoutineSystemDiskUsageUnder70
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 *     CrmStateRoutineULONGUsageUnderLimit
 */

__int64 __fastcall CrmComparisonRoutineSystemDiskUsageUnder70(__int64 a1, unsigned int *a2)
{
  BOOL v2; // eax

  v2 = CrmStateRoutineULONGUsageUnderLimit(a2, 0x46u);
  return CrmStateRoutineLogicalToComparisonState(v2);
}
