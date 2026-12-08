/*
 * XREFs of MiRetryNonPagedAllocation
 * Callers:
 *     MiGetPoolPages
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeAreInterruptsEnabled
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiSufficientAvailablePages
 */

__int64 MiRetryNonPagedAllocation()
{
  unsigned int v1; // esi
  LARGE_INTEGER *Timeout; // rbp
  NTSTATUS i; // ebx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v8; // eax
  bool v9; // zf
  unsigned __int64 v10; // rbx
  unsigned __int8 v11; // al
  struct _KPRCB *v12; // r10
  _DWORD *v13; // r9
  int v14; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( KeGetCurrentIrql() > 1u
    || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0
    || !KeAreInterruptsEnabled()
    || (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) != 0 )
  {
    return 0LL;
  }
  if ( (unsigned int)MiSufficientAvailablePages((__int64)MiSystemPartition, 0xA0uLL) )
  {
    return 1LL;
  }
  v1 = 0;
  Timeout = (LARGE_INTEGER *)&Mi30Milliseconds;
  for ( i = STATUS_WAIT_1; ; i = KeWaitForSingleObject(&Object, WrFreePage, 0, 0, Timeout) )
  {
    KeAcquireInStackQueuedSpinLock(&qword_140C6F300, &LockHandle);
    if ( (unsigned int)MiSufficientAvailablePages((__int64)MiSystemPartition, 0xA0uLL) )
    {
      break;
    }
    if ( i == STATUS_WAIT_1 )
    {
      if ( byte_140C6555C )
      {
        if ( dword_140C65558 == dword_140C6F340 )
        {
          goto LABEL_29;
        }
        byte_140C6555C = 0;
      }
    }
    else
    {
      if ( i == STATUS_TIMEOUT )
      {
        if ( !byte_140C6555C )
        {
          dword_140C65558 = dword_140C6F340;
          byte_140C6555C = 1;
        }
        goto LABEL_29;
      }
      Timeout = (LARGE_INTEGER *)&Mi10Milliseconds;
    }
    KeResetEvent(&Object);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
        v8 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v9 = (v8 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v8;
        if ( v9 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  if ( byte_140C6555C )
  {
    byte_140C6555C = 0;
  }
  v1 = 1;
LABEL_29:
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v10 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v11 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu && LockHandle.OldIrql <= 0xFu && v11 >= 2u )
    {
      v12 = KeGetCurrentPrcb();
      v13 = v12->SchedulerAssist;
      v14 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v9 = (v14 & v13[5]) == 0;
      v13[5] &= v14;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick(v12);
      }
    }
  }
  __writecr8(v10);
  return v1;
}
