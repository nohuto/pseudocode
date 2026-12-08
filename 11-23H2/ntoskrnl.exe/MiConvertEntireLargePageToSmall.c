/*
 * XREFs of MiConvertEntireLargePageToSmall
 * Callers:
 *     MiAllocateLargeZeroPages
 *     MiCreateKernelHalSlabRange
 *     MiDemoteLocalLargePage
 *     MiFindLargeNodePage
 *     MiGetClusterPage
 *     MiGetPageChain
 *     MiIdealClusterPage
 *     MiInitializeNonPagedPool
 *     MiInsertLargePageChain
 *     MiInsertLargePageInNodeList
 *     MiLargeFreePageToMdl
 *     MiPrefetchPreallocatePages
 *     MiProcessPageGroupInfo
 *     MiProcessVaContiguityInformation
 *     MiResolvePrivateZeroFault
 *     MiUpdateLargePageSectionPfns
 * Callees:
 *     EtwTraceShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MiArePageContentsZero
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsFreeZeroPfnCold
 *     MiSetOriginalPtePfnFromFreeList
 */

__int64 __fastcall MiConvertEntireLargePageToSmall(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // r14
  ULONG_PTR v12; // rdi
  __int16 v13; // r10
  unsigned __int8 CurrentIrql; // r15
  char v15; // al
  char v16; // al
  __int64 v17; // rax
  bool v18; // zf
  __int64 result; // rax
  int v20; // eax
  __int64 v21; // r14
  struct _KPRCB *CurrentPrcb; // rcx
  int v23; // r8d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // r15d
  unsigned int DpcTimeCount; // r12d
  _KTHREAD *NextThread; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v29; // rdx
  int v30; // r14d
  unsigned __int8 v31; // r14
  unsigned __int8 v32; // r8
  _DWORD *v33; // r10
  __int64 v34; // rdx
  struct _KPRCB *v35; // rcx
  signed __int32 *v36; // r8
  signed __int32 v37; // eax
  signed __int32 v38; // ett
  unsigned __int8 v39; // al
  struct _KPRCB *v40; // r10
  _DWORD *v41; // r9
  int v42; // eax
  unsigned __int8 v43; // cl
  struct _KPRCB *v44; // r9
  _DWORD *v45; // r8
  int v46; // eax
  signed __int32 v47[8]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v48; // [rsp+20h] [rbp-78h]
  __int128 v49; // [rsp+28h] [rbp-70h]
  __int128 v50; // [rsp+38h] [rbp-60h]
  unsigned __int64 v51[10]; // [rsp+48h] [rbp-50h]
  unsigned __int8 v52; // [rsp+A0h] [rbp+8h]
  __int16 v53; // [rsp+A8h] [rbp+10h]
  int v54; // [rsp+B0h] [rbp+18h] BYREF
  int v55; // [rsp+B8h] [rbp+20h]

  v55 = a4;
  v9 = MiLargePageSizes[a2];
  v53 = 0;
  v10 = a1 + 48 * v9;
  v11 = 0x3FFFFFFFFFLL;
  v12 = v9 - 0x5555555555555555LL * ((a1 + 0x220000000000LL) >> 4);
  v48 = 0x3FFFFFFFFFLL;
  v13 = 0;
  if ( a3 == 1 )
  {
    v53 = (a4 != 0) + 513;
    v13 = v53;
    if ( (*(_BYTE *)(a1 + 34) & 7) != 6 )
    {
      v53 = (a4 != 0) + 513;
      if ( MiIsFreeZeroPfnCold(a1) )
      {
        v13 |= 0x400u;
        v53 = v13;
      }
    }
    if ( a6 )
    {
      *a6 = 0LL;
    }
    if ( a7 )
    {
      *a7 = 0LL;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  v52 = CurrentIrql;
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v29) = 4;
    }
    else
    {
      v29 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v29;
    a4 = v55;
  }
  do
  {
    v10 -= 48LL;
    v54 = 0;
    --v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      do
      {
        do
        {
          KeYieldProcessorEx(&v54);
        }
        while ( *(__int64 *)(v10 + 24) < 0 );
      }
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) );
      a4 = v55;
      v13 = v53;
    }
    v15 = *(_BYTE *)(v10 + 34);
    *(_BYTE *)(v10 + 35) &= 0xF8u;
    v16 = v15 & 0xEF;
    *(_BYTE *)(v10 + 34) = v16;
    if ( v10 != a1 )
    {
      *(_BYTE *)(v10 + 34) = v16 ^ (*(_BYTE *)(a1 + 34) ^ v16) & 7;
      *(_QWORD *)(v10 + 16) = *(_QWORD *)(a1 + 16);
    }
    v17 = *(_QWORD *)(v10 + 40);
    *(_BYTE *)(v10 + 36) &= 0xFCu;
    v51[0] = 0LL;
    v51[1] = v17 & 0xFFFFFEFFFFFFFFFFuLL;
    v49 = 0LL;
    v50 = 0LL;
    *(_QWORD *)(v10 + 40) = v17 & 0xFFFFFEFFFFFFFFFFuLL;
    if ( a4 <= 1 )
    {
      *(_QWORD *)(v10 + 24) &= 0xC000000000000000uLL;
      v18 = *(_WORD *)(v10 + 32) == 2;
      *(_WORD *)(v10 + 32) -= 2;
      if ( v18 )
      {
        _InterlockedOr(v47, 0);
        *(_QWORD *)(v10 + 24) ^= (*(_QWORD *)(v10 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0x3800000000000000LL;
      }
    }
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        if ( v10 == a5 )
        {
          *(_QWORD *)(v10 + 8) |= 0x8000000000000000uLL;
          *(_QWORD *)v10 = 0LL;
          *(_QWORD *)(v10 + 16) = ZeroPte;
          if ( (v13 & 1) != 0 )
          {
            if ( (MiFlags & 0x80u) != 0LL && (++dword_140C68020 & MmPageValidationFrequency) == 0 )
            {
              MiArePageContentsZero(v12, 1uLL);
            }
          }
          else
          {
            MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v10 + 16));
          }
        }
        else
        {
          if ( a7 && (*(_BYTE *)(v10 + 35) & 0x40) != 0 )
          {
            ++*a7;
          }
          if ( *(_WORD *)(v10 + 32) )
          {
            if ( (*(_QWORD *)(v10 + 24) & 0x4000000000000000LL) == 0 )
            {
              *(_QWORD *)(v10 + 24) |= 0x4000000000000000uLL;
            }
            *(_BYTE *)(v10 + 34) |= 7u;
          }
          else
          {
            if ( a6 )
            {
              ++*a6;
            }
            MiInsertPageInFreeOrZeroedList(v12, v13);
          }
        }
      }
      else if ( a3 == 2 )
      {
        v20 = *(_DWORD *)(v10 + 16);
        *(_QWORD *)v10 = 0LL;
        if ( (v20 & 0x3E0) == 0 && (MiFlags & 0x80u) != 0LL && (++dword_140C68020 & MmPageValidationFrequency) == 0 )
        {
          MiArePageContentsZero(v12, 1uLL);
        }
        v21 = (*(_QWORD *)(v10 + 24) ^ v11) & 0xFFFFFFFFFFLL;
        v48 = v12;
        *(_QWORD *)(v10 + 24) ^= v21;
        v11 = v12;
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v12 & 0xF) != 0 || CurrentIrql >= 2u )
    {
      goto LABEL_11;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v23 = 0;
    DpcRequestSummary = CurrentPrcb->DpcRequestSummary;
    DpcWatchdogCount = CurrentPrcb->DpcWatchdogCount;
    DpcTimeCount = CurrentPrcb->DpcTimeCount;
    if ( (DpcRequestSummary & 1) != 0 )
    {
      v23 = 1;
      if ( DpcTimeCount > 7 )
      {
        if ( CurrentPrcb->QuantumEnd )
        {
          v30 = 1;
          goto LABEL_51;
        }
        goto LABEL_93;
      }
    }
    else
    {
      if ( CurrentPrcb->NestingLevel )
      {
        if ( DpcWatchdogCount <= 7 )
        {
          goto LABEL_32;
        }
        if ( CurrentPrcb->QuantumEnd )
        {
          v30 = 7;
          goto LABEL_51;
        }
        goto LABEL_93;
      }
      if ( (DpcRequestSummary & 0x1E) != 0 )
      {
        v30 = 2;
        goto LABEL_51;
      }
      if ( CurrentPrcb->QuantumEnd )
      {
        v30 = 3;
        goto LABEL_51;
      }
      NextThread = CurrentPrcb->NextThread;
      if ( NextThread && NextThread != CurrentPrcb->CurrentThread )
      {
        v30 = 4;
        goto LABEL_51;
      }
    }
    if ( DpcWatchdogCount <= 7 )
    {
      goto LABEL_32;
    }
    if ( !v23 )
    {
LABEL_66:
      _disable();
      CurrentPrcb->DpcWatchdogCount = 0;
      CurrentPrcb->DpcTimeCount = 0;
      v35 = KeGetCurrentPrcb();
      v36 = (signed __int32 *)v35->SchedulerAssist;
      if ( v36 )
      {
        _m_prefetchw(v36);
        v37 = *v36;
        do
        {
          v38 = v37;
          v37 = _InterlockedCompareExchange(v36, v37 & 0xFFDFFFFF, v37);
        }
        while ( v38 != v37 );
        if ( (v37 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v35);
        }
      }
      _enable();
      v30 = 0;
      goto LABEL_51;
    }
LABEL_93:
    if ( (DpcRequestSummary & 0x1E) != 0 )
    {
      v30 = 5;
    }
    else
    {
      if ( CurrentPrcb->CurrentThread == CurrentPrcb->IdleThread )
      {
        goto LABEL_66;
      }
      v30 = 6;
    }
LABEL_51:
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x4000000) != 0 )
    {
      EtwTraceShouldYieldProcessor(v30, DpcWatchdogCount, DpcTimeCount);
    }
    if ( !v30 )
    {
      v11 = v48;
LABEL_32:
      CurrentIrql = v52;
      goto LABEL_11;
    }
    if ( (_DWORD)KiIrqlFlags && (v39 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) )
    {
      v31 = v52;
      if ( (unsigned __int8)(v39 - 2) <= 0xDu )
      {
        v40 = KeGetCurrentPrcb();
        v41 = v40->SchedulerAssist;
        v42 = ~(unsigned __int16)(-1LL << (v52 + 1));
        v18 = (v42 & v41[5]) == 0;
        v41[5] &= v42;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v40);
        }
      }
    }
    else
    {
      v31 = v52;
    }
    __writecr8(v31);
    v32 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu )
    {
      v33 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v32 == 2 )
      {
        LODWORD(v34) = 4;
      }
      else
      {
        v34 = (-1LL << (v32 + 1)) & 4;
      }
      v33[5] |= v34;
    }
    v11 = v48;
    CurrentIrql = v32;
    v52 = v32;
LABEL_11:
    a4 = v55;
    v13 = v53;
  }
  while ( v10 != a1 );
  if ( (_DWORD)KiIrqlFlags )
  {
    v43 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v43 <= 0xFu && CurrentIrql <= 0xFu && v43 >= 2u )
    {
      v44 = KeGetCurrentPrcb();
      v45 = v44->SchedulerAssist;
      v46 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v18 = (v46 & v45[5]) == 0;
      v45[5] &= v46;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v44);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
