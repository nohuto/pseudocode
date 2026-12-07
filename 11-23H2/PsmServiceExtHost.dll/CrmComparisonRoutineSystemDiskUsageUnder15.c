/*
 * XREFs of CrmComparisonRoutineSystemDiskUsageUnder15
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineLogicalToComparisonState
 *     CrmStateRoutineULONGUsageUnderLimit
 */

__int64 __fastcall CrmComparisonRoutineSystemDiskUsageUnder15(__int64 a1, unsigned int *a2)
{
  BOOL v2; // eax

  v2 = CrmStateRoutineULONGUsageUnderLimit(a2, 0xFu);
  return CrmStateRoutineLogicalToComparisonState(v2);
}
