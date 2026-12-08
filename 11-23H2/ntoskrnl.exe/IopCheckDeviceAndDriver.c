/*
 * XREFs of IopCheckDeviceAndDriver
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall IopCheckDeviceAndDriver(__int64 a1, ULONG_PTR a2)
{
  unsigned __int8 CurrentIrql; // bp
  _KLOCK_QUEUE_HANDLE *v5; // rcx
  _QWORD *v6; // rdx
  int v7; // eax
  int v8; // eax
  unsigned int v9; // esi
  _KLOCK_QUEUE_HANDLE *v10; // rdi
  __int64 Next; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v14; // r9
  __int64 Lock; // rcx
  __int64 v16; // rcx
  unsigned __int8 v17; // cl
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *v19; // r9
  int v20; // edx
  bool v21; // zf
  signed __int32 v22[8]; // [rsp+0h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v14) = 4;
    }
    else
    {
      v14 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v14;
  }
  v5 = (_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v5, (volatile __int64 *)v5->LockQueue.Lock);
  }
  else
  {
    v6 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v5->LockQueue.Lock, (__int64)v5);
    if ( v6 )
    {
      KxWaitForLockOwnerShip(v5, v6);
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 312) + 32LL) & 0x1F) != 0 || (v7 = *(_DWORD *)(a2 + 48), (v7 & 0x80u) != 0) )
  {
    v9 = -1073741810;
  }
  else if ( (v7 & 8) == 0 || !*(_DWORD *)(a2 + 4) || *(_QWORD *)(a1 + 40) || (*(_DWORD *)(a1 + 84) & 0x400) != 0 )
  {
    v8 = *(_DWORD *)(a2 + 4) + 1;
    *(_DWORD *)(a2 + 4) = v8;
    if ( v8 <= 0 )
    {
      v16 = *(_QWORD *)(a2 + 8);
      if ( v16 )
      {
        IoAddTriageDumpDataBlock(v16, (PVOID)0x150);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 56LL));
      }
      KeBugCheckEx(0x18u, 0LL, a2, 6uLL, *(int *)(a2 + 4));
    }
    v9 = 0;
  }
  else
  {
    v9 = -1073741790;
  }
  v10 = (_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented(v10, retaddr);
    goto LABEL_13;
  }
  _m_prefetchw(v10);
  Next = (__int64)v10->LockQueue.Next;
  if ( !v10->LockQueue.Next )
  {
    if ( v10 == (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                         (volatile signed __int64 *)v10->LockQueue.Lock,
                                         0LL,
                                         (signed __int64)v10) )
    {
      goto LABEL_13;
    }
    Next = KxWaitForLockChainValid(v10);
  }
  v10->LockQueue.Next = 0LL;
  Lock = (__int64)v10->LockQueue.Lock;
  if ( (((unsigned __int8)Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), Lock)) & 4) != 0 )
  {
    _InterlockedOr(v22, 0);
    KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
  }
LABEL_13:
  if ( (_DWORD)KiIrqlFlags )
  {
    v17 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && CurrentIrql <= 0xFu && v17 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v19 = CurrentPrcb->SchedulerAssist;
      v20 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v21 = (v20 & v19[5]) == 0;
      v19[5] &= v20;
      if ( v21 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  return v9;
}
