/*
 * XREFs of KiApplyForegroundBoostThread
 * Callers:
 *     KeSetPriorityAndQuantumProcess
 *     KiProcessPendingForegroundBoosts
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiAbProcessThreadPriorityModification
 *     KiAbQueueAutoBoostDpc
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCommitRescheduleContextEntry
 *     KiCompleteRescheduleContext
 *     KiComputeHeteroThreadQos
 *     KiFlushSoftwareInterruptBatch
 *     KiGetCurrentScheduledThreadProcessor
 *     KiGetThreadHeteroRunningType
 *     KiHvEnlightenedGuestPriorityKick
 *     KiIsThreadRankNonZero
 *     KiPrepareReadyThreadForRescheduling
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveThreadFromAnyReadyQueue
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSetSchedulerAssistPriority
 *     KiSetThreadQosLevelUnsafe
 *     KiStartRescheduleContext
 *     KiUpdateThreadPriority
 *     memset
 */

char __fastcall KiApplyForegroundBoostThread(__int64 a1, _QWORD *a2)
{
  char v3; // r15
  char v4; // r12
  __int64 v5; // rsi
  volatile signed __int32 *v6; // r14
  char v7; // al
  int v9; // edx
  char v10; // bl
  int v11; // r15d
  int v12; // r13d
  __int64 v13; // r12
  struct _KPRCB *v14; // rcx
  bool v15; // zf
  int v16; // edx
  int v17; // ecx
  __int64 *v18; // r12
  unsigned int v19; // ecx
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rax
  _BYTE *v23; // rax
  __int64 v24; // r15
  __int64 v25; // rbx
  _BYTE *v26; // r13
  char v27; // al
  char v28; // cl
  __int64 v29; // r13
  int v30; // r12d
  bool v31; // r9
  _QWORD *v32; // rbx
  int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  _WORD *v37; // rcx
  __int64 v38; // rcx
  char v39; // r13
  _QWORD **v40; // r8
  int v41; // edx
  unsigned __int64 v42; // r9
  struct _KPRCB *v43; // rbx
  _QWORD *v44; // rdx
  unsigned int v45; // ecx
  _QWORD *v46; // rax
  char v47; // di
  __int64 v48; // rbx
  struct _KPRCB *v49; // r15
  int v50; // edx
  char v51; // cl
  struct _SINGLE_LIST_ENTRY *v52; // r8
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // rdx
  __int64 v54; // rbx
  int v55; // edx
  char v56; // bl
  char v57; // bl
  int v58; // [rsp+34h] [rbp-CCh]
  _QWORD *v59; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v60; // [rsp+48h] [rbp-B8h] BYREF
  int v61; // [rsp+50h] [rbp-B0h] BYREF
  int v62; // [rsp+54h] [rbp-ACh]
  int v63; // [rsp+58h] [rbp-A8h]
  volatile signed __int32 *v64; // [rsp+60h] [rbp-A0h]
  struct _KPRCB *CurrentPrcb; // [rsp+68h] [rbp-98h]
  __int64 v66; // [rsp+70h] [rbp-90h]
  __int64 v67; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v68[42]; // [rsp+80h] [rbp-80h] BYREF

  v59 = a2;
  v60 = 0LL;
  v3 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v4 = *(_BYTE *)(a1 + 388);
      v5 = 0LL;
      v64 = 0LL;
      v6 = 0LL;
      if ( v4 == 1 )
      {
        break;
      }
      switch ( v4 )
      {
        case 2:
LABEL_40:
          v22 = *(unsigned int *)(a1 + 536);
          if ( (int)v22 >= 0 )
          {
            v5 = KiProcessorBlock[v22];
            KiAcquirePrcbLocksForIsolationUnit(v5, 0, &v60);
            if ( a1 == *(_QWORD *)(v5 + 8) )
            {
              goto LABEL_7;
            }
            goto LABEL_42;
          }
          break;
        case 3:
          v54 = *(unsigned int *)(a1 + 536);
          if ( (int)v54 >= 0 )
          {
            v5 = KiProcessorBlock[v54];
            KiAcquirePrcbLocksForIsolationUnit(v5, 0, &v60);
            if ( a1 == *(_QWORD *)(v5 + 16) )
            {
              goto LABEL_7;
            }
            if ( *(_BYTE *)(a1 + 388) == 3 && *(_DWORD *)(a1 + 536) == (_DWORD)v54 )
            {
              __fastfail(0x1Eu);
            }
LABEL_42:
            KiReleasePrcbLocksForIsolationUnit(&v60);
          }
          break;
        case 5:
          v7 = *(_BYTE *)(a1 + 112) & 7;
          if ( v7 == 1 || (unsigned __int8)(v7 - 3) <= 3u )
          {
            goto LABEL_7;
          }
          v4 = 2;
          goto LABEL_40;
        default:
          goto LABEL_7;
      }
    }
    v20 = *(unsigned int *)(a1 + 536);
    if ( (int)v20 >= 0 )
    {
      break;
    }
    v21 = (unsigned int)v20;
    v61 = 0;
    LODWORD(v21) = v20 & 0x7FFFFFFF;
    v6 = *(volatile signed __int32 **)(KiProcessorBlock[v21] + 34888);
    v64 = v6;
    while ( _interlockedbittestandset64(v6, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v61);
      }
      while ( *(_QWORD *)v6 );
    }
    if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v20 )
    {
      goto LABEL_7;
    }
    _InterlockedAnd64((volatile signed __int64 *)v6, 0LL);
  }
  v5 = KiProcessorBlock[v20];
  KiAcquirePrcbLocksForIsolationUnit(v5, 0, &v60);
  if ( *(_BYTE *)(a1 + 388) != 1 || *(_DWORD *)(a1 + 536) != (_DWORD)v20 )
  {
    goto LABEL_42;
  }
LABEL_7:
  if ( (unsigned __int8)(v4 - 1) > 2u && v4 != 7 )
  {
    goto LABEL_9;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 544) + 1850LL) != 2 )
  {
    goto LABEL_9;
  }
  if ( *(_BYTE *)(a1 + 564) )
  {
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(a1 + 120) & 8) != 0 )
  {
    goto LABEL_9;
  }
  v9 = *(char *)(a1 + 195);
  if ( *(char *)(a1 + 195) <= 0 )
  {
    goto LABEL_9;
  }
  v10 = PsPrioritySeparation + *(_BYTE *)(a1 + 563);
  if ( v10 >= 16 )
  {
    v10 = 15;
  }
  if ( v10 <= (char)v9 )
  {
LABEL_9:
    if ( v5 )
    {
      KiReleasePrcbLocksForIsolationUnit(&v60);
    }
    if ( v6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)v6, 0LL);
    }
    return v3;
  }
  v63 = *(char *)(a1 + 195);
  v58 = 0;
  v11 = v10;
  v62 = v10;
  v12 = v9;
  *(_BYTE *)(a1 + 564) = (v10 - v9) & 0xF;
  CurrentPrcb = KeGetCurrentPrcb();
  memset(v68, 0, sizeof(v68));
  if ( v4 == 1 )
  {
    KiRemoveThreadFromAnyReadyQueue((_RTL_RB_TREE *)v5, (__int64)v6, a1, v12);
    KiUpdateThreadPriority(0LL, 0LL, a1, v10, 0);
    v32 = v59;
    KiPrepareReadyThreadForRescheduling(a1, v11, (__int64)v59);
    v30 = 0;
    v3 = 1;
    v31 = 0;
    goto LABEL_60;
  }
  if ( v4 != 2 )
  {
    if ( v4 == 3 )
    {
      KiUpdateThreadPriority(v5, (__int64)&v60, a1, v10, 1);
      v30 = 0;
      if ( v10 >= v12 )
      {
        v30 = v10;
      }
      v31 = v10 < v12;
      v58 = v30;
      v3 = 1;
      goto LABEL_59;
    }
    v3 = 1;
    KiAbProcessThreadPriorityModification(a1, v10, 1);
    *(_BYTE *)(a1 + 195) = v10;
    v50 = KiComputeHeteroThreadQos(a1, 0LL);
    if ( v50 != (unsigned __int8)*(_DWORD *)(a1 + 512) )
    {
      KiSetThreadQosLevelUnsafe((struct _KTHREAD *)a1, v50);
    }
    if ( (*(_DWORD *)(a1 + 120) & 0x400000) != 0 )
    {
      KiSetSchedulerAssistPriority(*(volatile signed __int32 **)(a1 + 968), *(char *)(a1 + 195), 1);
    }
    goto LABEL_100;
  }
  v13 = *(_QWORD *)(v5 + 16);
  v14 = KeGetCurrentPrcb();
  v15 = *(_BYTE *)(a1 + 793) == 0;
  v66 = v13;
  if ( !v15 )
  {
    v52 = (struct _SINGLE_LIST_ENTRY *)(a1 + 808);
    if ( *(_QWORD *)(a1 + 808) == 1LL )
    {
      p_AbPropagateBoostsList = &v14->AbPropagateBoostsList;
      if ( v14 != (struct _KPRCB *)-35704LL )
      {
        v52->Next = p_AbPropagateBoostsList->Next;
        p_AbPropagateBoostsList->Next = v52;
        _InterlockedAdd16((volatile signed __int16 *)(a1 + 868), 1u);
        KiAbQueueAutoBoostDpc(v14);
      }
    }
  }
  *(_BYTE *)(a1 + 195) = v10;
  v16 = KiComputeHeteroThreadQos(a1, 0LL);
  if ( v16 != (unsigned __int8)*(_DWORD *)(a1 + 512) )
  {
    KiSetThreadQosLevelUnsafe((struct _KTHREAD *)a1, v16);
  }
  if ( !v13 )
  {
    v17 = *(_DWORD *)(a1 + 120) >> 1;
    v67 = v5;
    if ( (v17 & 1) != 0 )
    {
      v23 = *(_BYTE **)(v5 + 34904);
      v19 = (unsigned __int8)*v23;
      v18 = (__int64 *)(v23 + 8);
      if ( *v23 )
      {
        goto LABEL_44;
      }
    }
    else
    {
      v18 = &v67;
      v19 = 1;
LABEL_44:
      v24 = v19;
      do
      {
        v25 = *v18;
        KiGetCurrentScheduledThreadProcessor(*v18);
        v26 = *(_BYTE **)(v25 + 56);
        if ( (*(_BYTE *)(a1 + 2) & 4) == 0 || (v15 = !KiIsThreadRankNonZero(a1, (struct _KPRCB *)v25), v27 = 1, v15) )
        {
          v27 = *(_BYTE *)(a1 + 195);
        }
        v28 = v27 & 0x7F | ((unsigned __int8)(*(_DWORD *)(a1 + 120) >> 1) << 7);
        *v26 = v28;
        if ( *(_QWORD *)(v25 + 35000) )
        {
          if ( a1 == *(_QWORD *)(v25 + 24) )
          {
            v55 = KiVpThreadSystemWorkPriority;
          }
          else
          {
            v55 = v28 & 0x7F;
          }
          KiSetSchedulerAssistPriority(*(volatile signed __int32 **)(v25 + 35000), v55, 0);
        }
        v29 = *(_QWORD *)(v25 + 56);
        if ( KeHeteroSystem )
        {
          v56 = (*(_BYTE *)(a1 + 512) ^ *(_BYTE *)(v29 + 64)) & 7 ^ *(_BYTE *)(v29 + 64);
          v57 = (v56 ^ (8 * *(_BYTE *)(a1 + 516))) & 0x38 ^ v56;
          *(_BYTE *)(v29 + 64) = (v57 ^ (KiGetThreadHeteroRunningType(a1) << 6)) & 0x40 ^ v57;
        }
        ++v18;
        --v24;
      }
      while ( v24 );
      v6 = v64;
      v11 = v62;
      v12 = v63;
    }
    v13 = v66;
  }
  if ( (*(_DWORD *)(a1 + 120) & 0x400000) != 0 )
  {
    KiSetSchedulerAssistPriority(*(volatile signed __int32 **)(a1 + 968), *(char *)(a1 + 195), 1);
  }
  if ( v13 )
  {
    v3 = 1;
LABEL_100:
    v30 = 0;
    v31 = 0;
    goto LABEL_59;
  }
  if ( v11 >= v12 )
  {
    if ( v11 > v12 )
    {
      v32 = v59;
      if ( *(_BYTE *)(a1 + 388) == 2 )
      {
        v31 = 0;
        v30 = v11;
        v58 = v11;
      }
      else
      {
        v30 = 0;
        v31 = 0;
      }
      v3 = 1;
      goto LABEL_60;
    }
    v30 = 0;
    v3 = 1;
    v31 = 0;
LABEL_59:
    v32 = v59;
    goto LABEL_60;
  }
  v30 = 0;
  if ( *(_BYTE *)(a1 + 388) == 2 )
  {
    v3 = 1;
    v31 = 1;
    goto LABEL_59;
  }
  v51 = v11 + 1;
  v32 = v59;
  v3 = 1;
  v31 = 0;
  if ( (unsigned int)(*(_DWORD *)(v5 + 32472) | *(_DWORD *)(*(_QWORD *)(v5 + 34888) + 8LL)) >> v51 )
  {
    *(_BYTE *)(a1 + 112) |= 0x10u;
  }
LABEL_60:
  v33 = 0;
  v34 = KiProcessorBlock[*(unsigned int *)(a1 + 588)];
  v35 = *(_QWORD *)(v34 + 34880);
  if ( v35 )
  {
    v36 = *(unsigned __int8 *)(v34 + 208);
    v37 = *(_WORD **)(a1 + 576);
    if ( (unsigned __int16)v36 >= *v37 )
    {
      v38 = 0LL;
    }
    else
    {
      v38 = *(_QWORD *)&v37[4 * v36 + 4];
    }
    LOBYTE(v33) = (v35 & v38) == v35;
  }
  if ( v33 != ((*(_DWORD *)(a1 + 120) >> 13) & 1) )
  {
    _InterlockedXor((volatile signed __int32 *)(a1 + 120), 0x2000u);
  }
  if ( v31 )
  {
    KiStartRescheduleContext((__int64)v68, &v60, 0LL);
    v44 = 0LL;
    v45 = 0;
    if ( LOBYTE(v68[0]) )
    {
      v46 = &v68[2];
      while ( *v46 != v5 )
      {
        ++v45;
        v46 += 5;
        if ( v45 >= LOBYTE(v68[0]) )
        {
          goto LABEL_83;
        }
      }
      v44 = v46;
    }
LABEL_83:
    *((_BYTE *)v44 + 34) |= 2u;
    KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v68, (__int64)v32);
    v47 = 0;
    v39 = 0;
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
    {
      v47 = 2;
    }
    v48 = 0LL;
    if ( LOBYTE(v68[0]) )
    {
      v49 = CurrentPrcb;
      do
      {
        v39 |= KiCommitRescheduleContextEntry((__int64)&v68[5 * v48 + 2], v49, v47, v59);
        v48 = (unsigned int)(v48 + 1);
      }
      while ( (unsigned int)v48 < LOBYTE(v68[0]) );
      v6 = v64;
      v3 = 1;
      v30 = v58;
    }
    if ( LODWORD(v68[1]) == 1 )
    {
      *(_BYTE *)(*(_QWORD *)(v68[2] + 34904LL) + 1LL) = (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v68[2] + 34904LL) + 1LL)
                                                                        + 1) < **(_BYTE **)(v68[2] + 34904LL)
                                                      ? *(_BYTE *)(*(_QWORD *)(v68[2] + 34904LL) + 1LL) + 1
                                                      : 0;
    }
  }
  else
  {
    v39 = 0;
  }
  if ( v5 )
  {
    v40 = 0LL;
    v41 = 0;
    v42 = v60 & 0xFFFFFFFFFFFFFFFEuLL;
    v59 = (_QWORD *)(v60 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( (v60 & 1) == 0 )
    {
      v40 = &v59;
      v41 = 1;
      goto LABEL_71;
    }
    if ( (v60 & 1) == 1 )
    {
      v40 = (_QWORD **)(*(_QWORD *)(v42 + 34904) + 8LL);
      v41 = **(unsigned __int8 **)(v42 + 34904);
    }
    while ( v41 )
    {
LABEL_71:
      _InterlockedAnd64(v40[--v41] + 6, 0LL);
    }
    v60 = 0LL;
  }
  if ( v6 )
  {
    _InterlockedAnd64((volatile signed __int64 *)v6, 0LL);
  }
  v43 = CurrentPrcb;
  if ( v39 )
  {
    KiCompleteRescheduleContext(v68, (__int64)CurrentPrcb);
    KiFlushSoftwareInterruptBatch(&v43->DeferredDispatchInterrupts);
  }
  if ( v30 > 0 )
  {
    KiHvEnlightenedGuestPriorityKick(v43, v5, v30);
  }
  return v3;
}
