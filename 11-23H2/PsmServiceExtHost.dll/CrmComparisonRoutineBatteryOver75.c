/*
 * XREFs of CrmComparisonRoutineBatteryOver75
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineBatteryAtLeastFloor
 *     CrmStateRoutineLogicalToComparisonState
 */

__int64 __fastcall CrmComparisonRoutineBatteryOver75(__int64 a1, unsigned int *a2)
{
  BOOL v2; // eax

  v2 = CrmStateRoutineBatteryAtLeastFloor(a2, 0x4Bu);
  return CrmStateRoutineLogicalToComparisonState(v2);
}
