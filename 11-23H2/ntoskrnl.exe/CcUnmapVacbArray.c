/*
 * XREFs of CcUnmapVacbArray
 * Callers:
 *     CcFlushCachePreProcess
 *     CcGetVirtualAddress
 *     CcPurgeCacheSection
 *     CcSetFileSizesEx
 *     CcUnmapAndPurge
 *     CcUnmapFileOffsetFromSystemCache
 * Callees:
 *     CcAcquireBcbLockAndVacbLock
 *     CcGetVacbLargeOffset
 *     CcReleaseBcbLockAndVacbLock
 *     CcSetVacbInFreeList
 *     CcSetVacbLargeOffset
 *     CcUnmapVacb
 *     KeBugCheckEx
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireQueuedSpinLock
 *     KxReleaseQueuedSpinLock
 */

char __fastcall CcUnmapVacbArray(__int64 a1, __int64 *a2, unsigned int a3, char a4, char a5, char a6)
{
  __int64 v6; // r13
  int v9; // r15d
  signed __int64 v10; // rdi
  signed __int64 v11; // rbx
  int v12; // r12d
  __int64 v13; // rsi
  __int64 v14; // rbp
  char v15; // bl
  unsigned __int8 CurrentIrql; // si
  volatile __int64 **ArbitraryUserPointer; // rcx
  _DWORD *SchedulerAssist; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  void *v22; // rsi
  unsigned __int8 v23; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v25; // r9
  int v26; // eax
  bool v27; // zf
  signed __int32 v28[8]; // [rsp+0h] [rbp-68h] BYREF
  signed __int64 v29; // [rsp+30h] [rbp-38h]
  char v30; // [rsp+70h] [rbp+8h]

  v6 = *(_QWORD *)(a1 + 536);
  v9 = 0;
  v29 = 0LL;
  v30 = 1;
  if ( !*(_QWORD *)(a1 + 88) )
  {
    return 1;
  }
  if ( a2 )
  {
    v21 = *a2;
    v11 = *a2 & 0xFFFFFFFFFFFC0000uLL;
    v29 = v11;
    if ( a3 )
    {
      v10 = v21 + a3;
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 376);
    }
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 32);
    v11 = 0LL;
  }
  v12 = (*(_DWORD *)(a1 + 152) >> 9) & 1;
  CcAcquireBcbLockAndVacbLock(v12, a1);
  if ( a4 )
  {
    v9 = 1;
    *(_QWORD *)(a1 + 344) = v10;
  }
  if ( v11 >= v10 )
  {
LABEL_13:
    v15 = 1;
    goto LABEL_14;
  }
  while ( 1 )
  {
    v13 = *(_QWORD *)(a1 + 32);
    if ( v11 < v13 )
    {
      v14 = v13 <= 0x2000000
          ? *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * ((unsigned __int64)(unsigned int)v29 >> 18))
          : CcGetVacbLargeOffset(a1, v11);
      if ( v14 )
      {
        break;
      }
    }
LABEL_11:
    v11 += 0x40000LL;
    v29 = v11;
LABEL_12:
    if ( v11 >= v10 )
    {
      goto LABEL_13;
    }
  }
  if ( !*(_WORD *)(v14 + 16) )
  {
    v30 = 1;
    if ( v13 > 0x2000000 )
    {
      CcSetVacbLargeOffset(a1, v11, 0LL, 0LL);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * ((unsigned __int64)(unsigned int)v29 >> 18)) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 548));
    if ( *(_DWORD *)(v6 + 1248) < (unsigned int)CcMinimumFreeHighPriorityVacbs )
    {
      v9 |= 2u;
    }
    else
    {
      v9 &= ~2u;
    }
    CcUnmapVacb(v14, a1, v9);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v20) = 4;
      }
      else
      {
        v20 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v20;
    }
    ArbitraryUserPointer = (volatile __int64 **)KeGetPcr()->NtTib.ArbitraryUserPointer;
    KxAcquireQueuedSpinLock((__int64)(ArbitraryUserPointer + 8), ArbitraryUserPointer[9]);
    *(_QWORD *)(v14 + 8) = 0LL;
    CcSetVacbInFreeList(v6, (_QWORD *)v14, (v9 & 2) != 0);
    KxReleaseQueuedSpinLock((_KLOCK_QUEUE_HANDLE *)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 64));
    if ( (_DWORD)KiIrqlFlags )
    {
      v23 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && CurrentIrql <= 0xFu && v23 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v25 = CurrentPrcb->SchedulerAssist;
        v26 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v27 = (v26 & v25[5]) == 0;
        v25[5] &= v26;
        if ( v27 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    goto LABEL_11;
  }
  if ( a6 )
  {
    v11 += 0x40000LL;
    v29 = v11;
    if ( a5 )
    {
      KeBugCheckEx(0x34u, 0xC2CuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    goto LABEL_12;
  }
  if ( a5 )
  {
    v22 = *(void **)(a1 + 192);
    if ( v22 )
    {
      if ( v30 )
      {
        KeResetEvent(*(PRKEVENT *)(a1 + 192));
        _InterlockedOr(v28, 0);
        v30 = 0;
      }
      else
      {
        CcReleaseBcbLockAndVacbLock(v12, a1);
        KeWaitForSingleObject(v22, Executive, 0, 0, 0LL);
        v30 = 1;
        CcAcquireBcbLockAndVacbLock(v12, a1);
      }
    }
    else
    {
      v30 = 0;
      *(_WORD *)(a1 + 352) = 0;
      *(_QWORD *)(a1 + 368) = a1 + 360;
      *(_QWORD *)(a1 + 360) = a1 + 360;
      *(_BYTE *)(a1 + 354) = 6;
      *(_DWORD *)(a1 + 356) = 0;
      _InterlockedExchange64((volatile __int64 *)(a1 + 192), a1 + 352);
    }
    goto LABEL_12;
  }
  v15 = 0;
LABEL_14:
  CcReleaseBcbLockAndVacbLock(v12, a1);
  return v15;
}
