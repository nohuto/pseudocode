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

__int64 __fastcall IopCheckDeviceAndDriver(__int64 a1, ULONG_PTR a2, __int64 a3, __int64 a4)
{
  unsigned __int8 CurrentIrql; // bp
  char *v7; // rcx
  volatile __int64 *v8; // r8
  _QWORD *v9; // rdx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // esi
  char *v13; // rdi
  __int64 v14; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int8 v19; // cl
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *v21; // r9
  int v22; // edx
  bool v23; // zf
  signed __int32 v24[8]; // [rsp+0h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+48h] [rbp+0h]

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
  v7 = (char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160;
  v8 = (volatile __int64 *)*((_QWORD *)v7 + 1);
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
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
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 312) + 32LL) & 0x1F) != 0 || (v10 = *(_DWORD *)(a2 + 48), (v10 & 0x80u) != 0) )
  {
    v12 = -1073741810;
  }
  else if ( (v10 & 8) == 0 || !*(_DWORD *)(a2 + 4) || *(_QWORD *)(a1 + 40) || (*(_DWORD *)(a1 + 84) & 0x400) != 0 )
  {
    v11 = *(_DWORD *)(a2 + 4) + 1;
    *(_DWORD *)(a2 + 4) = v11;
    if ( v11 <= 0 )
    {
      v18 = *(_QWORD *)(a2 + 8);
      if ( v18 )
      {
        IoAddTriageDumpDataBlock(v18, (PVOID)0x150);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 56LL));
      }
      KeBugCheckEx(0x18u, 0LL, a2, 6uLL, *(int *)(a2 + 4));
    }
    v12 = 0;
  }
  else
  {
    v12 = -1073741790;
  }
  v13 = (char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 160;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented((__int64 *)v13, retaddr, (__int64)v8, a4);
    goto LABEL_13;
  }
  _m_prefetchw(v13);
  v14 = *(_QWORD *)v13;
  if ( !*(_QWORD *)v13 )
  {
    if ( v13 == (char *)_InterlockedCompareExchange64(*((volatile signed __int64 **)v13 + 1), 0LL, (signed __int64)v13) )
    {
      goto LABEL_13;
    }
    v14 = KxWaitForLockChainValid((__int64 *)v13);
  }
  *(_QWORD *)v13 = 0LL;
  v17 = *((_QWORD *)v13 + 1);
  if ( (((unsigned __int8)v17 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v14 + 8), v17)) & 4) != 0 )
  {
    _InterlockedOr(v24, 0);
    KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v14 + 8) >> 5) & 0x7F], 0LL));
  }
LABEL_13:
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
  return v12;
}
