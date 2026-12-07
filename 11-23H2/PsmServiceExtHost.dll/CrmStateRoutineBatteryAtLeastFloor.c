/*
 * XREFs of CrmStateRoutineBatteryAtLeastFloor
 * Callers:
 *     CrmComparisonRoutineBatteryOver50
 *     CrmComparisonRoutineBatteryOver75
 *     CrmComparisonRoutineBatteryUnder50
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CrmStateRoutineBatteryAtLeastFloor(unsigned int *a1, unsigned int a2)
{
  return *a1 >= a2;
}
