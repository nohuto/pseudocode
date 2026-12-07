/*
 * XREFs of KiEnableGroupScheduling
 * Callers:
 *     KeInsertSchedulingGroup
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeUpdateGroupSchedulingConstants
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 KiEnableGroupScheduling()
{
  __int64 *v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // rcx
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v8; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &LockHandle);
  if ( !KiGroupSchedulingEnabled )
  {
    qword_140C42368 = (__int64)&KiSchedulingGroupList;
    KiSchedulingGroupList = (__int64)&KiSchedulingGroupList;
    KeUpdateGroupSchedulingConstants(1);
    KiGenerationEndTick = SharedUserData.TickCountQuad + (unsigned int)KiGenerationTicks;
    if ( (_DWORD)KeNumberProcessors_0 )
    {
      v0 = KiProcessorBlock;
      v1 = (unsigned int)KeNumberProcessors_0;
      do
      {
        v3 = *v0++;
        *(_QWORD *)(v3 + 34192) = v3 + 34184;
        *(_QWORD *)(v3 + 34184) = v3 + 34184;
        *(_DWORD *)(v3 + 216) = 424 * *(_DWORD *)(v3 + 36) + 128;
        *(_QWORD *)(v3 + 34520) = KiGenerationEndTick;
        --v1;
      }
      while ( v1 );
    }
    KiGroupSchedulingEnabled = 1;
  }
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v0, v1, v2);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v8 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v8 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return result;
}
