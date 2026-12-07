/*
 * XREFs of CrmStateRoutineLogicalToComparisonState
 * Callers:
 *     CrmComparisonRoutineAC
 *     CrmComparisonRoutineACBatteryOver20OrBatteryOver50
 *     CrmComparisonRoutineBatteryOver50
 *     CrmComparisonRoutineBatteryOver75
 *     CrmComparisonRoutineBatteryUnder50
 *     CrmComparisonRoutineConnectedStandby
 *     CrmComparisonRoutineConnectedStandbyOff
 *     CrmComparisonRoutineConstrainedModeOff
 *     CrmComparisonRoutineCPUUsageUnder25
 *     CrmComparisonRoutineCPUUsageUnder80
 *     CrmComparisonRoutineDC
 *     CrmComparisonRoutineDelayedCsOrNotCs
 *     CrmComparisonRoutineDisplayOn
 *     CrmComparisonRoutineFanNoiseBelowHigh
 *     CrmComparisonRoutineFanNoiseBelowLow
 *     CrmComparisonRoutineFanNoiseBelowMed
 *     CrmComparisonRoutineGameModeOff
 *     CrmComparisonRoutineGPUUsageUnder5
 *     CrmComparisonRoutineMinutesPassedAtLeast30
 *     CrmComparisonRoutineMoreThanFiveMinutes
 *     CrmComparisonRoutineNotCsDc
 *     CrmComparisonRoutineNotDcDisplayOff
 *     CrmComparisonRoutinePowerSavingOff
 *     CrmComparisonRoutineSebLevel
 *     CrmComparisonRoutineSimpleLogical
 *     CrmComparisonRoutineSystemDiskUsageUnder15
 *     CrmComparisonRoutineSystemDiskUsageUnder70
 *     CrmComparisonRoutineThermalOff
 *     CrmComparisonRoutineUserAway
 *     CrmComparisonRoutineUserPresent
 * Callees:
 *     <none>
 */

__int64 __fastcall CrmStateRoutineLogicalToComparisonState(int a1)
{
  return a1 != 0 ? 2 : 0;
}
