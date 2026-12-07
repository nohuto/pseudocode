/*
 * XREFs of ?RmpMemoryMonitorSetTimer@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@W4_RM_MEMORY_MONITOR_PERIODIC_TIMER_STATE@@W4_RM_RESOURCE_USAGE_LEVEL@@@Z
 * Callers:
 *     ?RmpMemoryMonitorInstanceOnSystemStateChanged@@YAJPEAU_RM_PARTITION@@PEAX@Z
 *     ?RmpMemoryMonitorSetTimerIfEnabled@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@W4_RM_RESOURCE_USAGE_LEVEL@@@Z
 *     ?RmpMemoryMonitorWorker@@YAKPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall RmpMemoryMonitorSetTimer(_QWORD *a1, int a2, char a3)
{
  ULONG v3; // r9d
  _TP_TIMER *v4; // rcx
  LARGE_INTEGER v5; // rax
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(*(_QWORD *)(*a1 + 24LL) + 3528LL) & 1) == 0 )
  {
    if ( a2 == 1 )
    {
      v3 = -1;
    }
    else
    {
      v3 = 1000;
    }
    v4 = (_TP_TIMER *)a1[8];
    v5.QuadPart = -50000000LL;
    if ( a3 )
    {
      v5.QuadPart = -10000000LL;
    }
    DueTime = v5;
    TpSetTimer(v4, &DueTime, 0, v3);
  }
}
