/*
 * XREFs of IopDereferenceVpbAndFree
 * Callers:
 *     IopParseDevice
 *     IoVerifyVolume
 * Callees:
 *     ExFreePoolWithTag
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

void __fastcall IopDereferenceVpbAndFree(__int64 a1)
{
  void *v1; // rbp
  unsigned __int8 CurrentIrql; // si
  _KLOCK_QUEUE_HANDLE *v4; // rcx
  _QWORD *v5; // rdx
  bool v6; // zf
  _KLOCK_QUEUE_HANDLE *v7; // rdi
  __int64 Next; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v10; // r9
  __int64 Lock; // rcx
  unsigned __int8 v12; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v14; // r8
  int v15; // eax
  signed __int32 v16[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v1 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v10) = 4;
    }
    else
    {
      v10 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v10;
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
  v6 = (*(_DWORD *)(a1 + 28))-- == 1;
  if ( v6 && *(_QWORD *)(*(_QWORD *)(a1 + 16) + 56LL) != a1 && (*(_BYTE *)(a1 + 4) & 4) == 0 )
  {
    v1 = (void *)a1;
  }
  v7 = (_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented(v7, retaddr);
    goto LABEL_9;
  }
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
    _InterlockedOr(v16, 0);
    KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
  }
LABEL_9:
  if ( (_DWORD)KiIrqlFlags )
  {
    v12 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu && CurrentIrql <= 0xFu && v12 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v14 = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v6 = (v15 & v14[5]) == 0;
      v14[5] &= v15;
      if ( v6 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
}
