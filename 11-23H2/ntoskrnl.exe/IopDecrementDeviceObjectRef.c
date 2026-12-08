/*
 * XREFs of IopDecrementDeviceObjectRef
 * Callers:
 *     IoCreateStreamFileObjectEx2
 *     IopCheckVpbMounted
 *     IopDecrementDeviceObjectHandleCount
 *     IopDeleteFile
 *     IopLoadFileSystemDriver
 *     IopMountVolume
 *     IopParseDevice
 *     IopShutdownBaseFileSystems
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopCompleteUnloadOrDelete
 *     KeBugCheckEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall IopDecrementDeviceObjectRef(ULONG_PTR BugCheckParameter2, char a2, unsigned __int8 a3)
{
  unsigned __int8 v6; // r14
  KIRQL CurrentIrql; // bp
  _KLOCK_QUEUE_HANDLE *v8; // rcx
  _QWORD *v9; // rdx
  int v10; // eax
  _KLOCK_QUEUE_HANDLE *v11; // rdi
  __int64 Next; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v15; // r9
  __int64 Lock; // rcx
  __int64 v17; // rcx
  unsigned __int8 v18; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v20; // r8
  int v21; // eax
  bool v22; // zf
  signed __int32 v23[8]; // [rsp+0h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v15) = 4;
    }
    else
    {
      v15 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v15;
  }
  v8 = (_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v8, (volatile __int64 *)v8->LockQueue.Lock);
  }
  else
  {
    v9 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v8->LockQueue.Lock, (__int64)v8);
    if ( v9 )
    {
      KxWaitForLockOwnerShip(v8, v9);
    }
  }
  v10 = *(_DWORD *)(BugCheckParameter2 + 4) - 1;
  *(_DWORD *)(BugCheckParameter2 + 4) = v10;
  if ( v10 < 0 )
  {
    v17 = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( v17 )
    {
      IoAddTriageDumpDataBlock(v17, (PVOID)0x150);
      IoAddTriageDumpDataBlock(
        *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 64LL),
        (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL));
    }
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 6uLL, *(int *)(BugCheckParameter2 + 4));
  }
  if ( !v10 && (a2 || (*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 32LL) & 7) != 0) )
  {
    return (unsigned __int8)IopCompleteUnloadOrDelete(BugCheckParameter2, a3, CurrentIrql);
  }
  v11 = (_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
  {
    _m_prefetchw(v11);
    Next = (__int64)v11->LockQueue.Next;
    if ( !v11->LockQueue.Next )
    {
      if ( v11 == (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                           (volatile signed __int64 *)v11->LockQueue.Lock,
                                           0LL,
                                           (signed __int64)v11) )
      {
        goto LABEL_10;
      }
      Next = KxWaitForLockChainValid(v11);
    }
    v11->LockQueue.Next = 0LL;
    Lock = (__int64)v11->LockQueue.Lock;
    if ( (((unsigned __int8)Lock ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(Next + 8), Lock)) & 4) != 0 )
    {
      _InterlockedOr(v23, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(Next + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_10;
  }
  KiReleaseQueuedSpinLockInstrumented(v11, retaddr);
LABEL_10:
  if ( (_DWORD)KiIrqlFlags )
  {
    v18 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu && CurrentIrql <= 0xFu && v18 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v20 = CurrentPrcb->SchedulerAssist;
      v21 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v22 = (v21 & v20[5]) == 0;
      v20[5] &= v21;
      if ( v22 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  return v6;
}
