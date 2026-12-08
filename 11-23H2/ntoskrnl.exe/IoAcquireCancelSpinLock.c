/*
 * XREFs of IoAcquireCancelSpinLock
 * Callers:
 *     FsRtlpWaitOnIrp
 * Callees:
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 */

void __stdcall IoAcquireCancelSpinLock(PKIRQL Irql)
{
  KIRQL CurrentIrql; // bl
  char *ArbitraryUserPointer; // rcx
  volatile __int64 *v4; // r8
  _KLOCK_QUEUE_HANDLE *v5; // rcx
  _QWORD *v6; // rdx
  _DWORD *SchedulerAssist; // r8
  __int64 v8; // r9

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v8) = 4;
    }
    else
    {
      v8 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v8;
  }
  ArbitraryUserPointer = (char *)KeGetPcr()->NtTib.ArbitraryUserPointer;
  v4 = (volatile __int64 *)*((_QWORD *)ArbitraryUserPointer + 15);
  v5 = (_KLOCK_QUEUE_HANDLE *)(ArbitraryUserPointer + 112);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v5, v4);
  }
  else
  {
    v6 = (_QWORD *)_InterlockedExchange64(v4, (__int64)v5);
    if ( v6 )
    {
      KxWaitForLockOwnerShip(v5, v6);
    }
  }
  *Irql = CurrentIrql;
}
