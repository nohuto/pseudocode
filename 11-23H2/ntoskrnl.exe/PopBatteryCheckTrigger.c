/*
 * XREFs of PopBatteryCheckTrigger
 * Callers:
 *     PopBatteryApplyCompositeState
 *     PopRecalculateCBTriggerLevels
 * Callees:
 *     PopBatteryCheckTriggerAllBatteries
 */

bool __fastcall PopBatteryCheckTrigger(__int64 a1)
{
  char v1; // bl

  v1 = 0;
  if ( qword_140C3CF40 )
  {
    return PopBatteryCheckTriggerAllBatteries(a1, 0) != 0;
  }
  return v1;
}
