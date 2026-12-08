/*
 * XREFs of MiInitializeBootShadowStackPage
 * Callers:
 *     MiInitializeBootKernelShadowStack
 *     MiInitializeBootKernelShadowStacks
 * Callees:
 *     KeFlushSingleTb
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiAcquireNonPagedResources
 *     MiCheckSlabPfnBitmap
 *     MiGetAnyMultiplexedVm
 *     MiLockAndDecrementShareCount
 *     MiLockPageAndSetDirty
 *     MiLockPageInline
 *     MiLockWorkingSetOptimal
 *     MiMarkPfnVerified
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReturnCommit
 *     MiUnlockWorkingSetOptimal
 *     MiWritePteShadow
 */

__int64 __fastcall MiInitializeBootShadowStackPage(unsigned __int64 a1, int a2)
{
  unsigned __int64 v4; // rbp
  char *AnyMultiplexedVm; // r15
  int v6; // ebx
  unsigned __int64 v7; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  int v13; // ecx
  unsigned __int64 v14; // r12
  __int64 v15; // rax
  __int64 v16; // rbx
  unsigned __int64 v17; // rbx
  int v18; // ebp
  unsigned __int64 v19; // rbx
  int v20; // esi
  unsigned __int64 v22; // rbx
  struct _KTHREAD *v23; // rsi
  int v24; // r14d
  struct _KPRCB *v25; // r9
  unsigned __int64 v26; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v28; // eax
  __int64 v29[9]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int8 v30; // [rsp+80h] [rbp+18h] BYREF

  v29[0] = MI_READ_PTE_LOCK_FREE(a1);
  v4 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)v29) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  AnyMultiplexedVm = 0LL;
  v6 = 0;
  v7 = (unsigned __int8)MiLockPageInline(v4);
  if ( ((*(_QWORD *)(v4 + 40) >> 60) & 7) != 3 && (_BYTE)KiKernelCetEnabled )
  {
    MiMarkPfnVerified(v4, 4);
  }
  if ( (unsigned int)MiCheckSlabPfnBitmap(v4, 1LL, 0) && !(unsigned int)MiCheckSlabPfnBitmap(v4, 1LL, 1) )
  {
    v6 = 1;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v7 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v7);
  if ( v6 )
  {
    MiAcquireNonPagedResources(MiSystemPartition, 1uLL, 0LL, 0);
    ++qword_140C69A68;
  }
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v30 = 0;
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        goto LABEL_22;
      }
      v13 = 3;
    }
    else
    {
      v13 = 4;
    }
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(v13);
LABEL_22:
    v14 = MiLockWorkingSetOptimal((__int64)AnyMultiplexedVm, a1, &v30);
    v15 = MI_READ_PTE_LOCK_FREE(a1);
    v29[0] = v15;
    v16 = v15;
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        return MiUnlockWorkingSetOptimal((__int64)AnyMultiplexedVm, v14, v30);
      }
      MiLockPageAndSetDirty(v4, 1);
      v17 = v16 & 0xFFFFFFFFFFFFF7BDuLL;
      v18 = 0;
      if ( MiPteInShadowRange(a1) )
      {
        if ( MiPteHasShadow() )
        {
          v18 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
LABEL_29:
            if ( (v17 & 1) != 0 )
            {
              v17 |= 0x8000000000000000uLL;
            }
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          goto LABEL_29;
        }
      }
      *(_QWORD *)a1 = v17;
      if ( v18 )
      {
        MiWritePteShadow(a1);
      }
      KeFlushSingleTb((__int64)(a1 << 25) >> 16, 0, 2);
      return MiUnlockWorkingSetOptimal((__int64)AnyMultiplexedVm, v14, v30);
    }
    v19 = v15 & 0xFFFFFFFFFFFFF7FFuLL;
    v20 = 0;
    if ( MiPteInShadowRange(a1) )
    {
      if ( MiPteHasShadow() )
      {
        v20 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
LABEL_39:
          if ( (v19 & 1) != 0 )
          {
            v19 |= 0x8000000000000000uLL;
          }
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        goto LABEL_39;
      }
    }
    *(_QWORD *)a1 = v19;
    if ( v20 )
    {
      MiWritePteShadow(a1);
    }
    return MiUnlockWorkingSetOptimal((__int64)AnyMultiplexedVm, v14, v30);
  }
  v22 = ZeroPte;
  v23 = (struct _KTHREAD *)(48 * (*(_QWORD *)(v4 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  v24 = 0;
  if ( !MiPteInShadowRange(a1) )
  {
    goto LABEL_51;
  }
  if ( MiPteHasShadow() )
  {
    v24 = 1;
    if ( !HIBYTE(word_140C66DBC) )
    {
LABEL_49:
      if ( (ZeroPte & 1) != 0 )
      {
        v22 = ZeroPte | 0x8000000000000000uLL;
      }
    }
  }
  else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
  {
    goto LABEL_49;
  }
LABEL_51:
  *(_QWORD *)a1 = v22;
  if ( v24 )
  {
    MiWritePteShadow(a1);
  }
  KeFlushSingleTb((__int64)(a1 << 25) >> 16, 0, 1);
  MiLockAndDecrementShareCount((struct _KTHREAD *)v4, 1);
  MiLockAndDecrementShareCount(v23, 0);
  v25 = KeGetCurrentPrcb();
  v26 = 1LL;
  CachedResidentAvailable = (int)v25->CachedResidentAvailable;
  if ( (_DWORD)CachedResidentAvailable == -1 )
  {
    goto LABEL_62;
  }
  if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
  {
    do
    {
      v28 = _InterlockedCompareExchange(
              (volatile signed __int32 *)&v25->CachedResidentAvailable,
              CachedResidentAvailable + 1,
              CachedResidentAvailable);
      v12 = (_DWORD)CachedResidentAvailable == v28;
      LODWORD(CachedResidentAvailable) = v28;
      if ( v12 )
      {
        goto LABEL_63;
      }
    }
    while ( v28 != -1 && (unsigned __int64)(v28 + 1LL) <= 0x100 );
  }
  if ( (int)CachedResidentAvailable > 192
    && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                            (volatile signed __int32 *)&v25->CachedResidentAvailable,
                                            192,
                                            CachedResidentAvailable) )
  {
    v26 = (int)CachedResidentAvailable - 192 + 1LL;
  }
  if ( v26 )
  {
LABEL_62:
    _InterlockedExchangeAdd64(&qword_140C6F880, v26);
  }
LABEL_63:
  MiReturnCommit((__int64)MiSystemPartition, 1uLL);
  return --qword_140C69A68;
}
