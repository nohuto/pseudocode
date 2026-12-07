/*
 * XREFs of PopUpdateWakeSource
 * Callers:
 *     PopRequestCompletion
 *     PoSetSystemWakeDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall PopUpdateWakeSource(PVOID Object)
{
  unsigned int v2; // edi
  _QWORD *Pool2; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *v7; // rax
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, ' meM');
  if ( Pool2 )
  {
    KeAcquireInStackQueuedSpinLock(&PopWakeSourceLock, &LockHandle);
    if ( PopCurrentWakeInfo && (unsigned int)PopWakeSourceWorkState <= 1 )
    {
      ObfReferenceObjectWithTag(Object, 'gDoP');
      Pool2[2] = Object;
      v7 = (_QWORD *)qword_140C3E7C8;
      if ( *(PVOID **)qword_140C3E7C8 != &PopWakeSourceWorkList )
      {
        __fastfail(3u);
      }
      *Pool2 = &PopWakeSourceWorkList;
      Pool2[1] = v7;
      *v7 = Pool2;
      qword_140C3E7C8 = (__int64)Pool2;
      Pool2 = 0LL;
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v4, v5, v6);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v12 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v13 = (v12 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v12;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, ' meM');
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
