/*
 * XREFs of ?RmpMemoryMonitorIsLargeAppTerminationTarget@@YAEPEAU_RM_ACTIVITY_HOST@@PEAU_RM_ACTIVITY_HOST_METRICS@@@Z
 * Callers:
 *     ?RmpMemoryMonitorEmptyPolicyFilterCallback@@YAEPEAU_RM_ACTIVITY_HOST@@PEAX@Z
 *     ?RmpMemoryMonitorEmptyPolicyProcessHostArray@@YAXPEAU_RM_ACTIVITY_HOST_METRICS@@KK@Z
 * Callees:
 *     ?RmpActivityHostIsRevocable@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpEmPriorityCompare@@YAJW4Enum@Priority@ExecutionModel@@0@Z
 */

unsigned __int8 __fastcall RmpMemoryMonitorIsLargeAppTerminationTarget(
        _RTL_SRWLOCK *a1,
        struct _RM_ACTIVITY_HOST_METRICS *a2)
{
  if ( RmpActivityHostIsRevocable(a1) )
  {
    if ( !a2 )
    {
      return 1;
    }
    if ( ((*((_BYTE *)a2 + 62) & 1) == 0
       || (int)RmpEmPriorityCompare(*((_DWORD *)a2 + 14), *((_DWORD *)a1[6].Ptr + 129)) <= 0)
      && (*((_BYTE *)a2 + 62) & 0x10) != 0 )
    {
      return *((_BYTE *)a2 + 60) & 1;
    }
  }
  return 0;
}
