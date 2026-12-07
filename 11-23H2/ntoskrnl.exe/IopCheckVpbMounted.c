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

__int64 __fastcall IopCheckVpbMounted(__int64 a1, ULONG_PTR a2, _WORD *a3, __int64 CurrentPrcb)
{
  int *v4; // r12
  KIRQL CurrentIrql; // bp
  char *v9; // rcx
  volatile __int64 *v10; // r8
  _QWORD *v11; // rdx
  ULONG_PTR v12; // rdi
  int v13; // eax
  volatile signed __int64 **v14; // rsi
  __int64 v15; // rax
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v18; // rcx
  char v19; // al
  UCHAR v20; // dl
  int v21; // eax
  __int64 v22; // r9
  KIRQL v23; // al
  __int64 v24; // rcx
  __int64 v25; // rcx
  unsigned __int8 v26; // cl
  __int64 v27; // r8
  int v28; // eax
  bool v29; // zf
  signed __int32 v30[8]; // [rsp+0h] [rbp-58h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  __int64 v32; // [rsp+68h] [rbp+10h] BYREF

  v4 = (int *)CurrentPrcb;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      CurrentPrcb = 4LL;
    }
    else
    {
      CurrentPrcb = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= CurrentPrcb;
  }
  v9 = (char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144;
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
  v12 = *(_QWORD *)(a2 + 56);
  if ( (*(_BYTE *)(v12 + 4) & 1) != 0 )
  {
LABEL_6:
    if ( (*(_BYTE *)(v12 + 4) & 2) != 0 )
    {
      *v4 = -1073741790;
      v12 = 0LL;
    }
    else
    {
      v13 = *(_DWORD *)(v12 + 28) + 1;
      *(_DWORD *)(v12 + 28) = v13;
      if ( v13 <= 0 )
      {
        v24 = *(_QWORD *)(v12 + 8);
        if ( v24 )
        {
          IoAddTriageDumpDataBlock(v24, (PVOID)0x150);
          v25 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
          if ( v25 )
          {
            IoAddTriageDumpDataBlock(v25, (PVOID)0x150);
            IoAddTriageDumpDataBlock(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 64LL),
              (PVOID)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL) + 56LL));
          }
        }
        KeBugCheckEx(0x18u, 0LL, v12, 7uLL, *(unsigned int *)(v12 + 28));
      }
    }
    v14 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 144);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 )
    {
      _m_prefetchw(v14);
      v15 = (__int64)*v14;
      if ( !*v14 )
      {
        if ( v14 == (volatile signed __int64 **)_InterlockedCompareExchange64(v14[1], 0LL, (signed __int64)v14) )
        {
          goto LABEL_11;
        }
        v15 = KxWaitForLockChainValid((__int64 *)v14);
      }
      *v14 = 0LL;
      v18 = (__int64)v14[1];
      if ( (((unsigned __int8)v18 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v15 + 8), v18)) & 4) != 0 )
      {
        _InterlockedOr(v30, 0);
        KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v15 + 8) >> 5) & 0x7F], 0LL));
      }
      goto LABEL_11;
    }
    KiReleaseQueuedSpinLockInstrumented((__int64 *)v14, retaddr, (__int64)v10, CurrentPrcb);
LABEL_11:
    if ( (_DWORD)KiIrqlFlags )
    {
      v26 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu && CurrentIrql <= 0xFu && v26 >= 2u )
      {
        CurrentPrcb = (__int64)KeGetCurrentPrcb();
        v27 = *(_QWORD *)(CurrentPrcb + 35000);
        v28 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v29 = (v28 & *(_DWORD *)(v27 + 20)) == 0;
        *(_DWORD *)(v27 + 20) &= v28;
        if ( v29 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    if ( !v12 )
    {
      IopDecrementDeviceObjectRef(a2, 0, 0, CurrentPrcb);
    }
    return v12;
  }
  while ( 1 )
  {
    KeReleaseQueuedSpinLock(9uLL, CurrentIrql);
    v19 = (*(_DWORD *)(a1 + 64) & 0x10) != 0;
    v32 = 0LL;
    v20 = !*a3 && !*(_QWORD *)(a1 + 40);
    v21 = IopMountVolume(a2, v20, 0, v19, (ULONG_PTR *)&v32);
    *v4 = v21;
    if ( v21 < 0 || v21 == 192 || v21 == 257 )
    {
      break;
    }
    result = v32;
    if ( v32 )
    {
      return result;
    }
    v23 = KeAcquireQueuedSpinLock(9uLL);
    v12 = *(_QWORD *)(a2 + 56);
    CurrentIrql = v23;
    if ( (*(_BYTE *)(v12 + 4) & 1) != 0 )
    {
      goto LABEL_6;
    }
  }
  IopDecrementDeviceObjectRef(a2, 0, 0, v22);
  result = 0LL;
  if ( *v4 >= 0 )
  {
    *v4 = -1073741806;
  }
  return result;
}
