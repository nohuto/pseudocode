/*
 * XREFs of MiGetUltraMapping
 * Callers:
 *     MiAllocateHyperSpace
 *     MiComputeCombineHash
 *     MiDeleteUltraMapContext
 *     MiFillPhysicalPages
 *     MiGetPageChain
 *     MiGetPteMappingSet
 *     MiHugePageOperation
 *     MiInitializeNewUltraHugeContext
 *     MiMakePageAvoidRead
 *     MiMakeProtoTransition
 *     MiMapPageInHyperSpaceWorker
 *     MiPfnShareCountIsZero
 *     MiReplacePageOfProtoPool
 *     MiReplacePageTablePage
 *     MiScrubLargePage
 *     MiScrubPage
 *     MiSharePages
 *     MiWsleFree
 *     MiZeroInParallelWorker
 *     MiZeroLargePage
 *     MiZeroLocalPages
 *     MmMapMdl
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeFlushTb
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReuseUltraPageTable
 *     MiWritePteShadow
 *     RtlFindSetBitsAndClearEx
 */

__int64 __fastcall MiGetUltraMapping(unsigned __int64 *a1, unsigned int a2, __int64 a3, char a4)
{
  unsigned __int64 v4; // rdi
  __int64 v9; // r13
  unsigned __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 result; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  __int64 v17; // rbp
  unsigned __int64 ValidPte; // rbx
  unsigned __int64 *v19; // rsi
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rbx
  unsigned __int64 *v23; // rdi
  int v24; // ebx
  int v25; // ebx
  ULONG64 SetBitsAndClear; // rax
  ULONG64 v27; // rsi
  unsigned __int64 v28; // rdi
  unsigned __int64 v29; // rsi
  __int64 v30; // rdi
  __int64 v31; // r15
  __int64 *v32; // r14
  unsigned __int64 v33; // rbx
  __int64 v34; // rdx
  unsigned __int64 OldIrql; // rbx
  unsigned __int64 v36; // r9
  unsigned __int64 i; // r8
  unsigned __int64 *v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r11
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v44; // eax
  bool v45; // zf
  unsigned __int8 v46; // cl
  struct _KPRCB *v47; // r10
  _DWORD *v48; // r8
  int v49; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v51; // [rsp+70h] [rbp+8h]
  _QWORD *v52; // [rsp+70h] [rbp+8h]

  v4 = *a1;
  v9 = MiUltraMapSizes[a2];
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 )
  {
    if ( !a2 )
    {
      goto LABEL_21;
    }
    v10 = v4 & 0x1FFFFF;
    v11 = a3 << 12;
    if ( (a3 << 12) + v10 > 0x200000 )
    {
      v4 = (v4 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
      *a1 = v4;
    }
    else if ( v10 != 0 && (a4 & 2) == 0 )
    {
      *a1 = v11 + v4;
      return v4;
    }
    v13 = (((v4 - 1) >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
    v51 = (_QWORD *)v13;
    if ( a2 <= 1 )
    {
      v34 = 2 - a2;
      do
      {
        v13 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        --v34;
      }
      while ( v34 );
      v51 = (_QWORD *)v13;
    }
    v14 = ZeroPte;
    if ( MiPteInShadowRange(v13) )
    {
      if ( MiPteHasShadow() )
      {
        if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
        {
          v14 = v40 | ZeroPte;
        }
        *v51 = v14;
        v15 = (unsigned __int64)v51;
        MiWritePteShadow((__int64)v51);
LABEL_10:
        if ( (a4 & 2) == 0 )
        {
          if ( a2 != 1 )
          {
            v16 = v15 + 8;
            v52 = (_QWORD *)v16;
            if ( (v16 & 0xFFF) != 0 )
            {
              if ( byte_140C65BA9 )
              {
                MiReuseUltraPageTable((__int64)a1, 1u);
              }
              v17 = (__int64)(v16 << 25) >> 16 << 25 >> 16;
              ValidPte = MiMakeValidPte(v16, a1[2], -1207959548);
              if ( MiPteInShadowRange((unsigned __int64)v52) )
              {
                if ( MiPteHasShadow() )
                {
                  if ( !HIBYTE(word_140C66DBC) && (ValidPte & 1) != 0 )
                  {
                    ValidPte |= 0x8000000000000000uLL;
                  }
                  *v52 = ValidPte;
                  MiWritePteShadow((__int64)v52);
                  goto LABEL_17;
                }
                if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                  && (ValidPte & 1) != 0 )
                {
                  ValidPte |= 0x8000000000000000uLL;
                }
              }
              *v52 = ValidPte;
LABEL_17:
              result = v17;
              *a1 = v11 + v17;
              return result;
            }
          }
          goto LABEL_21;
        }
        if ( a2 > 1 )
        {
          v19 = (unsigned __int64 *)(((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
          v20 = ZeroPte;
          if ( MiPteInShadowRange((unsigned __int64)v19) )
          {
            if ( MiPteHasShadow() )
            {
              if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
              {
                v20 = ZeroPte | 0x8000000000000000uLL;
              }
              *v19 = v20;
              MiWritePteShadow((__int64)v19);
              goto LABEL_21;
            }
            if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
              && (ZeroPte & 1) != 0 )
            {
              v20 = ZeroPte | 0x8000000000000000uLL;
            }
          }
          *v19 = v20;
        }
LABEL_21:
        v4 -= v9;
        goto LABEL_22;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (ZeroPte & 1) != 0 )
      {
        v14 = v40 | ZeroPte;
      }
    }
    *v51 = v14;
    v15 = (unsigned __int64)v51;
    goto LABEL_10;
  }
LABEL_22:
  KeAcquireInStackQueuedSpinLock(&qword_140C685B0, &LockHandle);
  if ( !v4 )
  {
    v24 = a4 & 2;
    goto LABEL_28;
  }
  v21 = (v4 - qword_140C685B8) >> 30;
  v22 = ZeroPte;
  v23 = (unsigned __int64 *)(((v4 >> 27) & 0x1FFFF8) - 0x90482600000LL);
  if ( MiPteInShadowRange((unsigned __int64)v23) )
  {
    if ( MiPteHasShadow() )
    {
      if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
      {
        v22 = ZeroPte | 0x8000000000000000uLL;
      }
      *v23 = v22;
      MiWritePteShadow((__int64)v23);
      goto LABEL_25;
    }
    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
      && (ZeroPte & 1) != 0 )
    {
      v22 = ZeroPte | 0x8000000000000000uLL;
    }
  }
  *v23 = v22;
LABEL_25:
  v24 = a4 & 2;
  if ( (a4 & 2) == 0 && byte_140C65BA9 != (_BYTE)v24 && a1[1] != -1LL )
  {
    MiReuseUltraPageTable((__int64)a1, 0);
  }
  _bittestandset64((signed __int64 *)qword_140C685E0, v21);
LABEL_28:
  if ( v24 )
  {
    *a1 = 0LL;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v44 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v45 = (v44 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v44;
        if ( v45 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    return 0LL;
  }
  else
  {
    v25 = 0;
    while ( 1 )
    {
      SetBitsAndClear = RtlFindSetBitsAndClearEx(&BitMapHeader, 1uLL, HintIndex);
      v27 = SetBitsAndClear;
      if ( SetBitsAndClear != -1LL )
      {
        break;
      }
      KeFlushTb(0LL);
      v36 = 0LL;
      for ( i = BitMapHeader.SizeOfBitMap >> 6; v36 < i; *v38 |= v39 )
      {
        v38 = &BitMapHeader.Buffer[v36];
        v39 = *((_QWORD *)qword_140C685E0 + v36++);
      }
      memset(qword_140C685E0, 0, 4 * (((qword_140C685D8 & 0x1F) != 0) + ((unsigned __int64)qword_140C685D8 >> 5)));
    }
    HintIndex = SetBitsAndClear + 1;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    v28 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v46 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v46 <= 0xFu && LockHandle.OldIrql <= 0xFu && v46 >= 2u )
      {
        v47 = KeGetCurrentPrcb();
        v48 = v47->SchedulerAssist;
        v49 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v45 = (v49 & v48[5]) == 0;
        v48[5] &= v49;
        if ( v45 )
        {
          KiRemoveSystemWorkPriorityKick(v47);
        }
      }
    }
    __writecr8(v28);
    v29 = qword_140C685B8 + (v27 << 30);
    if ( (a4 & 1) == 0 )
    {
      *a1 = v29 + (a3 << 12);
    }
    if ( a2 )
    {
      v30 = ((v29 >> 27) & 0x1FFFF8) - 0x90482600000LL;
      LOBYTE(v25) = a2 != 1;
      v31 = (unsigned int)(v25 + 1);
      v32 = (__int64 *)(a1 + 1);
      do
      {
        v33 = MiMakeValidPte(v30, *v32, -1207959548);
        if ( MiPteInShadowRange(v30) )
        {
          if ( MiPteHasShadow() )
          {
            if ( !HIBYTE(word_140C66DBC) && (v33 & 1) != 0 )
            {
              v33 |= 0x8000000000000000uLL;
            }
            *(_QWORD *)v30 = v33;
            MiWritePteShadow(v30);
            goto LABEL_38;
          }
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (v33 & 1) != 0 )
          {
            v33 |= 0x8000000000000000uLL;
          }
        }
        *(_QWORD *)v30 = v33;
LABEL_38:
        ++v32;
        v30 = v30 << 25 >> 16;
        --v31;
      }
      while ( v31 );
    }
    return v29;
  }
}
