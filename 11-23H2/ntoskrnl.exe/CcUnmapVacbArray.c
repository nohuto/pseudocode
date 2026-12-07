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
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  _DWORD *SchedulerAssist; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  void *v25; // rsi
  unsigned __int8 v26; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v28; // r9
  int v29; // eax
  bool v30; // zf
  signed __int32 v31[8]; // [rsp+0h] [rbp-68h] BYREF
  signed __int64 v32; // [rsp+30h] [rbp-38h]
  char v33; // [rsp+70h] [rbp+8h]

  v6 = *(_QWORD *)(a1 + 536);
  v9 = 0;
  v32 = 0LL;
  v33 = 1;
  if ( !*(_QWORD *)(a1 + 88) )
  {
    return 1;
  }
  if ( a2 )
  {
    v24 = *a2;
    v11 = *a2 & 0xFFFFFFFFFFFC0000uLL;
    v32 = v11;
    if ( a3 )
    {
      v10 = v24 + a3;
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
          ? *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * ((unsigned __int64)(unsigned int)v32 >> 18))
          : CcGetVacbLargeOffset(a1, v11);
      if ( v14 )
      {
        break;
      }
    }
LABEL_11:
    v11 += 0x40000LL;
    v32 = v11;
LABEL_12:
    if ( v11 >= v10 )
    {
      goto LABEL_13;
    }
  }
  if ( !*(_WORD *)(v14 + 16) )
  {
    v33 = 1;
    if ( v13 > 0x2000000 )
    {
      CcSetVacbLargeOffset(a1, v11, 0LL, 0LL);
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * ((unsigned __int64)(unsigned int)v32 >> 18)) = 0LL;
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
        LODWORD(v23) = 4;
      }
      else
      {
        v23 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v23;
    }
    ArbitraryUserPointer = (volatile __int64 **)KeGetPcr()->NtTib.ArbitraryUserPointer;
    KxAcquireQueuedSpinLock((__int64)(ArbitraryUserPointer + 8), ArbitraryUserPointer[9]);
    *(_QWORD *)(v14 + 8) = 0LL;
    CcSetVacbInFreeList(v6, (_QWORD *)v14, (v9 & 2) != 0);
    KxReleaseQueuedSpinLock((signed __int64)KeGetPcr()->NtTib.ArbitraryUserPointer + 64, v19, v20, v21);
    if ( (_DWORD)KiIrqlFlags )
    {
      v26 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu && CurrentIrql <= 0xFu && v26 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v28 = CurrentPrcb->SchedulerAssist;
        v29 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v30 = (v29 & v28[5]) == 0;
        v28[5] &= v29;
        if ( v30 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    goto LABEL_11;
  }
  if ( a6 )
  {
    v11 += 0x40000LL;
    v32 = v11;
    if ( a5 )
    {
      KeBugCheckEx(0x34u, 0xC2CuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    goto LABEL_12;
  }
  if ( a5 )
  {
    v25 = *(void **)(a1 + 192);
    if ( v25 )
    {
      if ( v33 )
      {
        KeResetEvent(*(PRKEVENT *)(a1 + 192));
        _InterlockedOr(v31, 0);
        v33 = 0;
      }
      else
      {
        CcReleaseBcbLockAndVacbLock(v12, a1);
        KeWaitForSingleObject(v25, Executive, 0, 0, 0LL);
        v33 = 1;
        CcAcquireBcbLockAndVacbLock(v12, a1);
      }
    }
    else
    {
      v33 = 0;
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
