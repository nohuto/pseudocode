/*
 * XREFs of ?RmpMemoryMonitorSetTimerIfEnabled@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@W4_RM_RESOURCE_USAGE_LEVEL@@@Z
 * Callers:
 *     ?RmpMemoryMonitorWorker@@YAKPEAX@Z
 * Callees:
 *     ?RmpMemoryMonitorGetIdealTimerState@@YA?AW4_RM_MEMORY_MONITOR_PERIODIC_TIMER_STATE@@T_RM_SYSTEM_STATE@@@Z
 *     ?RmpMemoryMonitorSetTimer@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@W4_RM_MEMORY_MONITOR_PERIODIC_TIMER_STATE@@W4_RM_RESOURCE_USAGE_LEVEL@@@Z
 */

void __fastcall RmpMemoryMonitorSetTimerIfEnabled(__int64 a1)
{
  int IdealTimerState; // eax
  char v2; // dl
  _QWORD *v3; // r9

  IdealTimerState = RmpMemoryMonitorGetIdealTimerState(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 656LL));
  if ( IdealTimerState )
  {
    RmpMemoryMonitorSetTimer(v3, IdealTimerState, v2);
  }
}
