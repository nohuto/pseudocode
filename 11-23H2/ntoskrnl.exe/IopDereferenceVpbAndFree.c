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

void __fastcall IopDereferenceVpbAndFree(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *v4; // rbp
  unsigned __int8 CurrentIrql; // si
  char *v7; // rcx
  volatile __int64 *v8; // r8
  _QWORD *v9; // rdx
  bool v10; // zf
  char *v11; // rdi
  __int64 v12; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v14; // rcx
  unsigned __int8 v15; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v17; // r8
  int v18; // eax
  signed __int32 v19[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0LL;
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
  v7 = (char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144;
  v8 = (volatile __int64 *)*((_QWORD *)v7 + 1);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v7, *((volatile __int64 **)v7 + 1));
  }
  else
  {
    v9 = (_QWORD *)_InterlockedExchange64(v8, (__int64)v7);
    if ( v9 )
    {
      KxWaitForLockOwnerShip((__int64)v7, v9);
    }
  }
  v10 = (*(_DWORD *)(a1 + 28))-- == 1;
  if ( v10 && *(_QWORD *)(*(_QWORD *)(a1 + 16) + 56LL) != a1 && (*(_BYTE *)(a1 + 4) & 4) == 0 )
  {
    v4 = (void *)a1;
  }
  v11 = (char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented((__int64 *)v11, retaddr, (__int64)v8, a4);
    goto LABEL_9;
  }
  _m_prefetchw(v11);
  v12 = *(_QWORD *)v11;
  if ( !*(_QWORD *)v11 )
  {
    if ( v11 == (char *)_InterlockedCompareExchange64(*((volatile signed __int64 **)v11 + 1), 0LL, (signed __int64)v11) )
    {
      goto LABEL_9;
    }
    v12 = KxWaitForLockChainValid((__int64 *)v11);
  }
  *(_QWORD *)v11 = 0LL;
  v14 = *((_QWORD *)v11 + 1);
  if ( (((unsigned __int8)v14 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v12 + 8), v14)) & 4) != 0 )
  {
    _InterlockedOr(v19, 0);
    KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v12 + 8) >> 5) & 0x7F], 0LL));
  }
LABEL_9:
  if ( (_DWORD)KiIrqlFlags )
  {
    v15 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && CurrentIrql <= 0xFu && v15 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v17 = CurrentPrcb->SchedulerAssist;
      v18 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v10 = (v18 & v17[5]) == 0;
      v17[5] &= v18;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
}
