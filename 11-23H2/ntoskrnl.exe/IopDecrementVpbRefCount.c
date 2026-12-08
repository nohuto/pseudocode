/*
 * XREFs of IopDecrementVpbRefCount
 * Callers:
 *     IopDeleteFile
 *     IoVerifyVolume
 * Callees:
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall IopDecrementVpbRefCount(__int64 a1, char a2)
{
  unsigned __int8 CurrentIrql; // si
  _KLOCK_QUEUE_HANDLE *v4; // rcx
  _QWORD *v5; // rdx
  unsigned int v6; // ebp
  _KLOCK_QUEUE_HANDLE *v7; // rdi
  __int64 Next; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v11; // r9
  __int64 Lock; // rcx
  unsigned __int8 v13; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v15; // r9
  int v16; // edx
  bool v17; // zf
  signed __int32 v18[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( !a2 )
  {
    return (unsigned int)--*(_DWORD *)(a1 + 28);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v11) = 4;
    }
    else
    {
      v11 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v11;
  }
  v4 = (_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v4, (volatile __int64 *)v4->LockQueue.Lock);
  }
  else
  {
    v5 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v4->LockQueue.Lock, (__int64)v4);
    if ( v5 )
    {
      KxWaitForLockOwnerShip(v4, v5);
    }
  }
  v6 = --*(_DWORD *)(a1 + 28);
  v7 = (_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
  {
    _m_prefetchw(v7);
    Next = (__int64)v7->LockQueue.Next;
    if ( !v7->LockQueue.Next )
    {
      if ( v7 == (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)v7->LockQueue.Lock,
                                          0LL,
                                          (signed __int64)v7) )
      {
        goto LABEL_9;
      }
      Next = KxWaitForLockChainValid(v7);
    }
    v7->LockQueue.Next = 0LL;
    Lock = (__int64)v7->LockQueue.Lock;
    if ( (((unsigned __int8)Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), Lock)) & 4) != 0 )
    {
      _InterlockedOr(v18, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_9;
  }
  KiReleaseQueuedSpinLockInstrumented(v7, retaddr);
LABEL_9:
  if ( (_DWORD)KiIrqlFlags )
  {
    v13 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && CurrentIrql <= 0xFu && v13 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v15 = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v17 = (v16 & v15[5]) == 0;
      v15[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  return v6;
}
