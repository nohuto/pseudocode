/*
 * XREFs of KiCheckAssistDataForBamQosLevelOverride
 * Callers:
 *     KeSetThreadSchedulerAssist
 *     KeYieldExecution
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 * Callees:
 *     <none>
 */

__int64 __fastcall KiCheckAssistDataForBamQosLevelOverride(struct _KTHREAD *a1, _DWORD *a2)
{
  unsigned int *SchedulerAssist; // rcx
  __int64 result; // rax

  if ( *a2 )
  {
    SchedulerAssist = (unsigned int *)a1->SchedulerAssist;
    if ( SchedulerAssist )
    {
      result = SchedulerAssist[7];
      if ( *(_QWORD *)(SchedulerAssist + 7) || (SchedulerAssist[5] & 0x4000) != 0 )
      {
        *a2 = 0;
      }
    }
  }
  return result;
}
