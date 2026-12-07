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

__int64 __fastcall IopDecrementDeviceObjectRef(ULONG_PTR BugCheckParameter2, char a2, unsigned __int8 a3, __int64 a4)
{
  unsigned __int8 v7; // r14
  unsigned __int8 CurrentIrql; // bp
  char *v9; // rcx
  volatile __int64 *v10; // r8
  _QWORD *v11; // rdx
  int v12; // eax
  volatile signed __int64 **v13; // rdi
  __int64 v14; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int8 v19; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v21; // r8
  int v22; // eax
  bool v23; // zf
  signed __int32 v24[8]; // [rsp+0h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v7 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      a4 = 4LL;
    }
    else
    {
      a4 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= a4;
  }
  v9 = (char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160;
  v10 = (volatile __int64 *)*((_QWORD *)v9 + 1);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v9, *((volatile __int64 **)v9 + 1));
  }
  else
  {
    v11 = (_QWORD *)_InterlockedExchange64(v10, (__int64)v9);
    if ( v11 )
    {
      KxWaitForLockOwnerShip((__int64)v9, v11);
    }
  }
  v12 = *(_DWORD *)(BugCheckParameter2 + 4) - 1;
  *(_DWORD *)(BugCheckParameter2 + 4) = v12;
  if ( v12 < 0 )
  {
    v18 = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( v18 )
    {
      IoAddTriageDumpDataBlock(v18, (PVOID)0x150);
      IoAddTriageDumpDataBlock(
        *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) + 64LL),
        (PVOID)*(unsigned __int16 *)(*(_QWORD *)(BugCheckParameter2 + 8) + 56LL));
    }
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 6uLL, *(int *)(BugCheckParameter2 + 4));
  }
  if ( !v12 && (a2 || (*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 312) + 32LL) & 7) != 0) )
  {
    return (unsigned __int8)IopCompleteUnloadOrDelete(BugCheckParameter2, a3, CurrentIrql, a4);
  }
  v13 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
  {
    _m_prefetchw(v13);
    v14 = (__int64)*v13;
    if ( !*v13 )
    {
      if ( v13 == (volatile signed __int64 **)_InterlockedCompareExchange64(v13[1], 0LL, (signed __int64)v13) )
      {
        goto LABEL_10;
      }
      v14 = KxWaitForLockChainValid((__int64 *)v13);
    }
    *v13 = 0LL;
    v17 = (__int64)v13[1];
    if ( (((unsigned __int8)v17 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v14 + 8), v17)) & 4) != 0 )
    {
      _InterlockedOr(v24, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v14 + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_10;
  }
  KiReleaseQueuedSpinLockInstrumented((__int64 *)v13, retaddr, (__int64)v10, a4);
LABEL_10:
  if ( (_DWORD)KiIrqlFlags )
  {
    v19 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && CurrentIrql <= 0xFu && v19 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v21 = CurrentPrcb->SchedulerAssist;
      v22 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v23 = (v22 & v21[5]) == 0;
      v21[5] &= v22;
      if ( v23 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  return v7;
}
