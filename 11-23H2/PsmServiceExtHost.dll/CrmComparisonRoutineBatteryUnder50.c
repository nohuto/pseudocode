/*
 * XREFs of CrmComparisonRoutineBatteryUnder50
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateRoutineBatteryAtLeastFloor
 *     CrmStateRoutineLogicalToComparisonState
 */

__int64 __fastcall CrmComparisonRoutineBatteryUnder50(__int64 a1, unsigned int *a2)
{
  BOOL v2; // eax

  v2 = CrmStateRoutineBatteryAtLeastFloor(a2, 0x32u);
  return CrmStateRoutineLogicalToComparisonState(!v2);
}
