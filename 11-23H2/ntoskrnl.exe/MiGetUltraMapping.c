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
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rbx
  unsigned __int64 *v26; // rdi
  int v27; // ebx
  int v28; // ebx
  ULONG64 SetBitsAndClear; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  ULONG64 v33; // rsi
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // rsi
  __int64 v36; // rdi
  __int64 v37; // r15
  __int64 *v38; // r14
  unsigned __int64 v39; // rbx
  __int64 v40; // rdx
  unsigned __int64 OldIrql; // rbx
  unsigned __int64 v42; // r9
  unsigned __int64 i; // r8
  unsigned __int64 *v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r11
  __int64 v47; // rdx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v51; // eax
  bool v52; // zf
  unsigned __int8 v53; // cl
  struct _KPRCB *v54; // r10
  _DWORD *v55; // r8
  int v56; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v58; // [rsp+70h] [rbp+8h]
  _QWORD *v59; // [rsp+70h] [rbp+8h]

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
    v58 = (_QWORD *)v13;
    if ( a2 <= 1 )
    {
      v40 = 2 - a2;
      do
      {
        v13 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        --v40;
      }
      while ( v40 );
      v58 = (_QWORD *)v13;
    }
    v14 = ZeroPte;
    if ( MiPteInShadowRange(v13) )
    {
      if ( MiPteHasShadow() )
      {
        if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
        {
          v14 = v46 | ZeroPte;
        }
        v47 = v14;
        *v58 = v14;
        v15 = (unsigned __int64)v58;
        MiWritePteShadow((__int64)v58, v47);
LABEL_10:
        if ( (a4 & 2) == 0 )
        {
          if ( a2 != 1 )
          {
            v16 = v15 + 8;
            v59 = (_QWORD *)v16;
            if ( (v16 & 0xFFF) != 0 )
            {
              if ( byte_140C65BA9 )
              {
                MiReuseUltraPageTable((__int64)a1, 1u);
              }
              v17 = (__int64)(v16 << 25) >> 16 << 25 >> 16;
              ValidPte = MiMakeValidPte(v16, a1[2], -1207959548);
              if ( MiPteInShadowRange((unsigned __int64)v59) )
              {
                if ( MiPteHasShadow() )
                {
                  if ( !HIBYTE(word_140C66DBC) && (ValidPte & 1) != 0 )
                  {
                    ValidPte |= 0x8000000000000000uLL;
                  }
                  *v59 = ValidPte;
                  MiWritePteShadow((__int64)v59, ValidPte);
                  goto LABEL_17;
                }
                if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                  && (ValidPte & 1) != 0 )
                {
                  ValidPte |= 0x8000000000000000uLL;
                }
              }
              *v59 = ValidPte;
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
              MiWritePteShadow((__int64)v19, v20);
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
        v14 = v46 | ZeroPte;
      }
    }
    *v58 = v14;
    v15 = (unsigned __int64)v58;
    goto LABEL_10;
  }
LABEL_22:
  KeAcquireInStackQueuedSpinLock(&qword_140C685B0, &LockHandle);
  if ( !v4 )
  {
    v27 = a4 & 2;
    goto LABEL_28;
  }
  v24 = (v4 - qword_140C685B8) >> 30;
  v25 = ZeroPte;
  v26 = (unsigned __int64 *)(((v4 >> 27) & 0x1FFFF8) - 0x90482600000LL);
  if ( MiPteInShadowRange((unsigned __int64)v26) )
  {
    if ( MiPteHasShadow() )
    {
      if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
      {
        v25 = ZeroPte | 0x8000000000000000uLL;
      }
      *v26 = v25;
      MiWritePteShadow((__int64)v26, v25);
      goto LABEL_25;
    }
    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
      && (ZeroPte & 1) != 0 )
    {
      v25 = ZeroPte | 0x8000000000000000uLL;
    }
  }
  *v26 = v25;
LABEL_25:
  v27 = a4 & 2;
  if ( (a4 & 2) == 0 && byte_140C65BA9 != (_BYTE)v27 && a1[1] != -1LL )
  {
    MiReuseUltraPageTable((__int64)a1, 0);
  }
  _bittestandset64((signed __int64 *)qword_140C685E0, v24);
LABEL_28:
  if ( v27 )
  {
    *a1 = 0LL;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v21, v22, v23);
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
        v51 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v52 = (v51 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v51;
        if ( v52 )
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
    v28 = 0;
    while ( 1 )
    {
      SetBitsAndClear = RtlFindSetBitsAndClearEx(&BitMapHeader, 1uLL, HintIndex);
      v33 = SetBitsAndClear;
      if ( SetBitsAndClear != -1LL )
      {
        break;
      }
      KeFlushTb(0LL);
      v42 = 0LL;
      for ( i = BitMapHeader.SizeOfBitMap >> 6; v42 < i; *v44 |= v45 )
      {
        v44 = &BitMapHeader.Buffer[v42];
        v45 = *((_QWORD *)qword_140C685E0 + v42++);
      }
      memset(qword_140C685E0, 0, 4 * (((qword_140C685D8 & 0x1F) != 0) + ((unsigned __int64)qword_140C685D8 >> 5)));
    }
    HintIndex = SetBitsAndClear + 1;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v30, v31, v32);
    v34 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v53 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && LockHandle.OldIrql <= 0xFu && v53 >= 2u )
      {
        v54 = KeGetCurrentPrcb();
        v55 = v54->SchedulerAssist;
        v56 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v52 = (v56 & v55[5]) == 0;
        v55[5] &= v56;
        if ( v52 )
        {
          KiRemoveSystemWorkPriorityKick(v54);
        }
      }
    }
    __writecr8(v34);
    v35 = qword_140C685B8 + (v33 << 30);
    if ( (a4 & 1) == 0 )
    {
      *a1 = v35 + (a3 << 12);
    }
    if ( a2 )
    {
      v36 = ((v35 >> 27) & 0x1FFFF8) - 0x90482600000LL;
      LOBYTE(v28) = a2 != 1;
      v37 = (unsigned int)(v28 + 1);
      v38 = (__int64 *)(a1 + 1);
      do
      {
        v39 = MiMakeValidPte(v36, *v38, -1207959548);
        if ( MiPteInShadowRange(v36) )
        {
          if ( MiPteHasShadow() )
          {
            if ( !HIBYTE(word_140C66DBC) && (v39 & 1) != 0 )
            {
              v39 |= 0x8000000000000000uLL;
            }
            *(_QWORD *)v36 = v39;
            MiWritePteShadow(v36, v39);
            goto LABEL_38;
          }
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (v39 & 1) != 0 )
          {
            v39 |= 0x8000000000000000uLL;
          }
        }
        *(_QWORD *)v36 = v39;
LABEL_38:
        ++v38;
        v36 = v36 << 25 >> 16;
        --v37;
      }
      while ( v37 );
    }
    return v35;
  }
}
