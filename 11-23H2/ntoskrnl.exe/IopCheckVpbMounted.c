/*
 * XREFs of IopCheckVpbMounted
 * Callers:
 *     IopParseDevice
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopDecrementDeviceObjectRef
 *     IopMountVolume
 *     KeAcquireQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall IopCheckVpbMounted(__int64 a1, ULONG_PTR a2, _WORD *a3, int *a4)
{
  KIRQL CurrentIrql; // bp
  volatile __int64 **v9; // rcx
  _QWORD *v10; // rdx
  ULONG_PTR v11; // rdi
  int v12; // eax
  volatile signed __int64 **v13; // rsi
  __int64 v14; // rax
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  char v19; // al
  UCHAR v20; // dl
  int v21; // eax
  KIRQL v22; // al
  __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned __int8 v25; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v27; // r8
  int v28; // eax
  bool v29; // zf
  signed __int32 v30[8]; // [rsp+0h] [rbp-58h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  __int64 v32; // [rsp+68h] [rbp+10h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v17) = 4;
    }
    else
    {
      v17 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v17;
  }
  v9 = (volatile __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v9, v9[1]);
  }
  else
  {
    v10 = (_QWORD *)_InterlockedExchange64(v9[1], (__int64)v9);
    if ( v10 )
    {
      KxWaitForLockOwnerShip((__int64)v9, v10);
    }
  }
  v11 = *(_QWORD *)(a2 + 56);
  if ( (*(_BYTE *)(v11 + 4) & 1) != 0 )
  {
LABEL_6:
    if ( (*(_BYTE *)(v11 + 4) & 2) != 0 )
    {
      *a4 = -1073741790;
      v11 = 0LL;
    }
    else
    {
      v12 = *(_DWORD *)(v11 + 28) + 1;
      *(_DWORD *)(v11 + 28) = v12;
      if ( v12 <= 0 )
      {
        v23 = *(_QWORD *)(v11 + 8);
        if ( v23 )
        {
          IoAddTriageDumpDataBlock(v23, (PVOID)0x150);
          v24 = *(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL);
          if ( v24 )
          {
            IoAddTriageDumpDataBlock(v24, (PVOID)0x150);
            IoAddTriageDumpDataBlock(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) + 64LL),
              (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8LL) + 56LL));
          }
        }
        KeBugCheckEx(0x18u, 0LL, v11, 7uLL, *(unsigned int *)(v11 + 28));
      }
    }
    v13 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
    {
      _m_prefetchw(v13);
      v14 = (__int64)*v13;
      if ( !*v13 )
      {
        if ( v13 == (volatile signed __int64 **)_InterlockedCompareExchange64(v13[1], 0LL, (signed __int64)v13) )
        {
          goto LABEL_11;
        }
        v14 = KxWaitForLockChainValid((__int64 *)v13);
      }
      *v13 = 0LL;
      v18 = (__int64)v13[1];
      if ( (((unsigned __int8)v18 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v14 + 8), v18)) & 4) != 0 )
      {
        _InterlockedOr(v30, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v14 + 8) >> 5) & 0x7F], 0LL));
      }
      goto LABEL_11;
    }
    KiReleaseQueuedSpinLockInstrumented((__int64 *)v13, retaddr);
LABEL_11:
    if ( (_DWORD)KiIrqlFlags )
    {
      v25 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && CurrentIrql <= 0xFu && v25 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v27 = CurrentPrcb->SchedulerAssist;
        v28 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v29 = (v28 & v27[5]) == 0;
        v27[5] &= v28;
        if ( v29 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    if ( !v11 )
    {
      IopDecrementDeviceObjectRef(a2, 0, 0);
    }
    return v11;
  }
  while ( 1 )
  {
    KeReleaseQueuedSpinLock(9uLL, CurrentIrql);
    v19 = (*(_DWORD *)(a1 + 64) & 0x10) != 0;
    v32 = 0LL;
    v20 = !*a3 && !*(_QWORD *)(a1 + 40);
    v21 = IopMountVolume(a2, v20, 0, v19, (ULONG_PTR *)&v32);
    *a4 = v21;
    if ( v21 < 0 || v21 == 192 || v21 == 257 )
    {
      break;
    }
    result = v32;
    if ( v32 )
    {
      return result;
    }
    v22 = KeAcquireQueuedSpinLock(9uLL);
    v11 = *(_QWORD *)(a2 + 56);
    CurrentIrql = v22;
    if ( (*(_BYTE *)(v11 + 4) & 1) != 0 )
    {
      goto LABEL_6;
    }
  }
  IopDecrementDeviceObjectRef(a2, 0, 0);
  result = 0LL;
  if ( *a4 >= 0 )
  {
    *a4 = -1073741806;
  }
  return result;
}
