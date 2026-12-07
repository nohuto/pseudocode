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

__int64 __fastcall IopDecrementVpbRefCount(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  unsigned __int8 CurrentIrql; // si
  char *v6; // rcx
  volatile __int64 *v7; // r8
  _QWORD *v8; // rdx
  unsigned int v9; // ebp
  volatile signed __int64 **v10; // rdi
  __int64 v11; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v14; // rcx
  unsigned __int8 v15; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v17; // r9
  int v18; // edx
  bool v19; // zf
  signed __int32 v20[8]; // [rsp+0h] [rbp-38h] BYREF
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
      a4 = 4LL;
    }
    else
    {
      a4 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= a4;
  }
  v6 = (char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144;
  v7 = (volatile __int64 *)*((_QWORD *)v6 + 1);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v6, *((volatile __int64 **)v6 + 1));
  }
  else
  {
    v8 = (_QWORD *)_InterlockedExchange64(v7, (__int64)v6);
    if ( v8 )
    {
      KxWaitForLockOwnerShip((__int64)v6, v8);
    }
  }
  v9 = --*(_DWORD *)(a1 + 28);
  v10 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
  {
    _m_prefetchw(v10);
    v11 = (__int64)*v10;
    if ( !*v10 )
    {
      if ( v10 == (volatile signed __int64 **)_InterlockedCompareExchange64(v10[1], 0LL, (signed __int64)v10) )
      {
        goto LABEL_9;
      }
      v11 = KxWaitForLockChainValid((__int64 *)v10);
    }
    *v10 = 0LL;
    v14 = (__int64)v10[1];
    if ( (((unsigned __int8)v14 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v11 + 8), v14)) & 4) != 0 )
    {
      _InterlockedOr(v20, 0);
      KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v11 + 8) >> 5) & 0x7F], 0LL));
    }
    goto LABEL_9;
  }
  KiReleaseQueuedSpinLockInstrumented((__int64 *)v10, retaddr, (__int64)v7, a4);
LABEL_9:
  if ( (_DWORD)KiIrqlFlags )
  {
    v15 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && CurrentIrql <= 0xFu && v15 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v17 = CurrentPrcb->SchedulerAssist;
      v18 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v19 = (v18 & v17[5]) == 0;
      v17[5] &= v18;
      if ( v19 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  return v9;
}
