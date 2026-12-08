/*
 * XREFs of KiSetPriorityThread
 * Callers:
 *     ExpQueueWorkItem
 *     KeBoostPriorityThread
 *     KeInsertPriQueue
 *     KeRemovePriQueue
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityThread
 *     KeSetThreadSchedulerAssist
 *     KiAbApplyWakeupBoost
 *     KiAbSetMinimumThreadPriority
 *     KiAbThreadUnboostCpuPriority
 *     KiClearSystemPriority
 *     KiSetPriorityBoost
 *     KiSetSystemPriorityThread
 *     KiTryUnwaitThreadWithPriority
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     NtWaitForWorkViaWorkerFactory
 *     PsImpersonateContainerOfThread
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiAbQueueAutoBoostDpc
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCommitRescheduleContextEntry
 *     KiCompleteRescheduleContext
 *     KiComputeHeteroThreadQos
 *     KiFlushSoftwareInterruptBatch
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

char __fastcall KiSetPriorityThread(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned int v3; // eax
  unsigned __int64 *v4; // r14
  int v6; // eax
  volatile signed __int32 *v7; // rbx
  _RTL_RB_TREE *v8; // rsi
  unsigned int v9; // r12d
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  char v14; // al
  __int64 v15; // rax
  bool v16; // zf
  __int64 v17; // rbx
  __int64 v18; // r15
  __int64 v19; // rax
  struct _KPRCB *CurrentPrcb; // r15
  int v21; // ebx
  char v22; // r13
  int v23; // esi
  __int64 v24; // rdx
  struct _KPRCB *v25; // rcx
  char v26; // si
  struct _SINGLE_LIST_ENTRY *v27; // r8
  _SINGLE_LIST_ENTRY *v28; // rdx
  int v29; // eax
  _RTL_RB_TREE *v30; // rbx
  bool v31; // r9
  int v32; // r12d
  _QWORD *v33; // rsi
  int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rax
  _WORD *v38; // rcx
  __int64 v39; // rcx
  struct _KPRCB *v40; // rcx
  char v41; // al
  _RTL_BALANCED_NODE *Root; // r12
  struct _SINGLE_LIST_ENTRY *v43; // r8
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // rdx
  int v45; // eax
  int v46; // ecx
  _RTL_BALANCED_NODE *Min; // rax
  unsigned int v48; // ecx
  struct _KPRCB **v49; // rsi
  __int64 v50; // r12
  struct _KPRCB *v51; // rbx
  unsigned __int8 *PriorityState; // r15
  bool IsThreadRankNonZero; // al
  char v54; // cl
  unsigned __int8 v55; // al
  volatile signed __int32 *SchedulerAssist; // rcx
  int v57; // edx
  _KPRIORITY_STATE *v58; // r8
  unsigned int v59; // edx
  char v60; // al
  char v61; // al
  char v62; // cl
  __int64 v63; // rdx
  _RTL_RB_TREE **v64; // r8
  unsigned int v65; // ecx
  _RTL_RB_TREE **v66; // rax
  char v67; // di
  unsigned int v68; // ebx
  unsigned __int8 *v69; // rdx
  unsigned __int8 v70; // al
  _RTL_RB_TREE *v71; // r9
  int v72; // edx
  unsigned __int64 v73; // r8
  unsigned __int64 v75; // [rsp+38h] [rbp-C8h] BYREF
  _RTL_RB_TREE *v76; // [rsp+40h] [rbp-C0h]
  int v77; // [rsp+48h] [rbp-B8h]
  __int64 v78[2]; // [rsp+50h] [rbp-B0h] BYREF
  _RTL_RB_TREE *v79; // [rsp+60h] [rbp-A0h] BYREF
  int v80; // [rsp+68h] [rbp-98h]
  unsigned int v81; // [rsp+6Ch] [rbp-94h]
  int v82; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v83; // [rsp+78h] [rbp-88h]
  struct _KPRCB *v84; // [rsp+80h] [rbp-80h]
  _RTL_BALANCED_NODE *v85; // [rsp+88h] [rbp-78h]
  _QWORD v86[42]; // [rsp+90h] [rbp-70h] BYREF

  v3 = *(_DWORD *)(a1 + 856);
  v4 = 0LL;
  LODWORD(v79) = a3;
  v75 = a2;
  if ( v3 )
  {
    _BitScanReverse(&v3, v3);
    v81 = v3;
    a3 = (unsigned __int8)a3;
    if ( (char)a3 < (char)v3 )
    {
      a3 = (unsigned __int8)v3;
    }
    LODWORD(v79) = a3;
  }
  v6 = *(char *)(a1 + 195);
  v77 = (char)a3;
  if ( v6 == (char)a3 )
  {
    return 0;
  }
  v7 = 0LL;
  v8 = 0LL;
  v9 = *(unsigned __int8 *)(a1 + 388);
  v10 = v9;
  v78[0] = 0LL;
  if ( v9 > 5 )
  {
    goto LABEL_36;
  }
  while ( 1 )
  {
    v8 = 0LL;
    v7 = 0LL;
    v11 = v10 - 1;
    if ( v11 )
    {
      break;
    }
    v18 = *(unsigned int *)(a1 + 536);
    if ( (int)v18 >= 0 )
    {
      v8 = (_RTL_RB_TREE *)KiProcessorBlock[v18];
      KiAcquirePrcbLocksForIsolationUnit((__int64)v8, 0, v78);
      if ( *(_BYTE *)(a1 + 388) == 1 )
      {
        v16 = *(_DWORD *)(a1 + 536) == (_DWORD)v18;
        goto LABEL_31;
      }
LABEL_32:
      KiReleasePrcbLocksForIsolationUnit(v78);
      goto LABEL_33;
    }
    v19 = (unsigned int)v18;
    v82 = 0;
    LODWORD(v19) = v18 & 0x7FFFFFFF;
    v7 = *(volatile signed __int32 **)(KiProcessorBlock[v19] + 34888);
    while ( _interlockedbittestandset64(v7, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v82);
      }
      while ( *(_QWORD *)v7 );
    }
    if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v18 )
    {
      goto LABEL_36;
    }
    _InterlockedAnd64((volatile signed __int64 *)v7, 0LL);
LABEL_33:
    v9 = *(unsigned __int8 *)(a1 + 388);
    v8 = 0LL;
    v7 = 0LL;
    v10 = v9;
    if ( v9 > 5 )
    {
      goto LABEL_36;
    }
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
LABEL_14:
    v15 = *(unsigned int *)(a1 + 536);
    if ( (int)v15 >= 0 )
    {
      v8 = (_RTL_RB_TREE *)KiProcessorBlock[v15];
      KiAcquirePrcbLocksForIsolationUnit((__int64)v8, 0, v78);
      v16 = (_RTL_BALANCED_NODE *)a1 == v8->Min;
LABEL_31:
      if ( v16 )
      {
        goto LABEL_36;
      }
      goto LABEL_32;
    }
    goto LABEL_33;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 != 2 )
    {
      goto LABEL_36;
    }
    v14 = *(_BYTE *)(a1 + 112) & 7;
    if ( v14 == 1 || (unsigned __int8)(v14 - 3) <= 3u )
    {
      goto LABEL_36;
    }
    LOBYTE(v9) = 2;
    goto LABEL_14;
  }
  v17 = *(unsigned int *)(a1 + 536);
  if ( (int)v17 < 0 )
  {
    goto LABEL_33;
  }
  v8 = (_RTL_RB_TREE *)KiProcessorBlock[v17];
  KiAcquirePrcbLocksForIsolationUnit((__int64)v8, 0, v78);
  if ( (_RTL_BALANCED_NODE *)a1 != v8[1].Root )
  {
    if ( *(_BYTE *)(a1 + 388) == 3 && *(_DWORD *)(a1 + 536) == (_DWORD)v17 )
    {
      __fastfail(0x1Eu);
    }
    goto LABEL_32;
  }
  v7 = 0LL;
LABEL_36:
  CurrentPrcb = KeGetCurrentPrcb();
  v83 = v7;
  v21 = *(char *)(a1 + 195);
  v22 = 0;
  v76 = v8;
  v23 = v21;
  v80 = v21;
  v84 = CurrentPrcb;
  memset(v86, 0, sizeof(v86));
  if ( (unsigned __int8)v9 == 1 )
  {
    v30 = v76;
    KiRemoveThreadFromAnyReadyQueue(v76, (__int64)v83, a1, v23);
    KiUpdateThreadPriority(0LL, v63, a1, v77, 0);
    v33 = (_QWORD *)v75;
    KiPrepareReadyThreadForRescheduling(a1, v77, v75);
    v31 = 0;
    v32 = 0;
    goto LABEL_52;
  }
  if ( (unsigned __int8)v9 == 2 )
  {
    v40 = KeGetCurrentPrcb();
    v41 = (char)v79;
    Root = v76[1].Root;
    v85 = Root;
    if ( (char)v79 > (char)v21 )
    {
      if ( *(_BYTE *)(a1 + 793) )
      {
        v43 = (struct _SINGLE_LIST_ENTRY *)(a1 + 808);
        if ( *(_QWORD *)(a1 + 808) == 1LL )
        {
          p_AbPropagateBoostsList = &v40->AbPropagateBoostsList;
          if ( v40 != (struct _KPRCB *)-35704LL )
          {
            v43->Next = p_AbPropagateBoostsList->Next;
            p_AbPropagateBoostsList->Next = v43;
            _InterlockedIncrement16((volatile signed __int16 *)(a1 + 868));
            KiAbQueueAutoBoostDpc(v40);
            v41 = (char)v79;
          }
        }
      }
    }
    *(_BYTE *)(a1 + 195) = v41;
    v45 = KiComputeHeteroThreadQos(a1, 0LL);
    if ( v45 != (unsigned __int8)*(_DWORD *)(a1 + 512) )
    {
      KiSetThreadQosLevelUnsafe((struct _KTHREAD *)a1, v45);
    }
    v30 = v76;
    if ( Root )
    {
LABEL_88:
      if ( (*(_DWORD *)(a1 + 120) & 0x400000) != 0 )
      {
        KiSetSchedulerAssistPriority(*(volatile signed __int32 **)(a1 + 968), *(char *)(a1 + 195), 1);
      }
      if ( Root )
      {
LABEL_49:
        v31 = 0;
      }
      else
      {
        if ( v77 >= v23 )
        {
          if ( v77 <= v23 )
          {
            goto LABEL_49;
          }
          v31 = 0;
          v33 = (_QWORD *)v75;
          if ( *(_BYTE *)(a1 + 388) == 2 )
          {
            v32 = v77;
          }
          else
          {
            v32 = 0;
          }
          goto LABEL_52;
        }
        if ( *(_BYTE *)(a1 + 388) != 2 )
        {
          v33 = (_QWORD *)v75;
          v32 = 0;
          if ( (unsigned int)(*(_DWORD *)&v30[2029].0 | LODWORD(v30[2180].Min->Right)) >> (v77 + 1) )
          {
            *(_BYTE *)(a1 + 112) |= 0x10u;
          }
          v31 = 0;
          goto LABEL_52;
        }
        v31 = 1;
      }
      v32 = 0;
      goto LABEL_51;
    }
    v46 = *(_DWORD *)(a1 + 120) >> 1;
    v79 = v76;
    if ( (v46 & 1) != 0 )
    {
      Min = v76[2181].Min;
      v48 = LOBYTE(Min->Children[0]);
      v49 = (struct _KPRCB **)&Min->Children[1];
      if ( !LOBYTE(Min->Children[0]) )
      {
LABEL_87:
        v23 = v80;
        goto LABEL_88;
      }
    }
    else
    {
      v49 = (struct _KPRCB **)&v79;
      v48 = 1;
    }
    v50 = v48;
    do
    {
      v51 = *v49;
      PriorityState = (unsigned __int8 *)(*v49)->PriorityState;
      if ( (*(_BYTE *)(a1 + 2) & 4) == 0
        || (IsThreadRankNonZero = KiIsThreadRankNonZero(a1, *v49), v54 = 1, !IsThreadRankNonZero) )
      {
        v54 = *(_BYTE *)(a1 + 195);
      }
      v55 = v54 & 0x7F | ((unsigned __int8)(*(_DWORD *)(a1 + 120) >> 1) << 7);
      *PriorityState = v55;
      SchedulerAssist = (volatile signed __int32 *)v51->SchedulerAssist;
      if ( SchedulerAssist )
      {
        if ( (_KTHREAD *)a1 == v51->IdleThread )
        {
          v57 = KiVpThreadSystemWorkPriority;
        }
        else
        {
          v57 = v55 & 0x7F;
        }
        KiSetSchedulerAssistPriority(SchedulerAssist, v57, 0);
      }
      v58 = v51->PriorityState;
      if ( KeHeteroSystem )
      {
        v59 = *(_DWORD *)(a1 + 80);
        v60 = (*(_BYTE *)(a1 + 512) ^ v58[64].AllFields) & 7 ^ v58[64].AllFields;
        v61 = (v60 ^ (8 * *(_BYTE *)(a1 + 516))) & 0x38 ^ v60;
        if ( v59 <= *(_DWORD *)(a1 + 84) )
        {
          v59 = *(_DWORD *)(a1 + 84);
        }
        v62 = 64;
        if ( v59 < KiDynamicHeteroCpuPolicyExpectedCycles )
        {
          v62 = 0;
        }
        v58[64].AllFields = v62 | v61 & 0xBF;
      }
      ++v49;
      --v50;
    }
    while ( v50 );
    CurrentPrcb = v84;
    Root = v85;
    v30 = v76;
    goto LABEL_87;
  }
  if ( (unsigned __int8)v9 != 3 )
  {
    v25 = KeGetCurrentPrcb();
    v26 = (char)v79;
    if ( (char)v79 > (char)v21 )
    {
      if ( *(_BYTE *)(a1 + 793) )
      {
        v27 = (struct _SINGLE_LIST_ENTRY *)(a1 + 808);
        if ( *(_QWORD *)(a1 + 808) == 1LL )
        {
          v28 = &v25->AbPropagateBoostsList;
          if ( v25 != (struct _KPRCB *)-35704LL )
          {
            v27->Next = v28->Next;
            v28->Next = v27;
            _InterlockedIncrement16((volatile signed __int16 *)(a1 + 868));
            KiAbQueueAutoBoostDpc(v25);
          }
        }
      }
    }
    *(_BYTE *)(a1 + 195) = v26;
    v29 = KiComputeHeteroThreadQos(a1, 0LL);
    if ( v29 != (unsigned __int8)*(_DWORD *)(a1 + 512) )
    {
      KiSetThreadQosLevelUnsafe((struct _KTHREAD *)a1, v29);
    }
    if ( (*(_DWORD *)(a1 + 120) & 0x400000) != 0 )
    {
      KiSetSchedulerAssistPriority(*(volatile signed __int32 **)(a1 + 968), *(char *)(a1 + 195), 1);
    }
    v30 = v76;
    goto LABEL_49;
  }
  v30 = v76;
  KiUpdateThreadPriority((__int64)v76, v24, a1, v77, 1);
  v32 = 0;
  if ( v77 >= v23 )
  {
    v32 = v77;
  }
  v31 = v77 < v23;
LABEL_51:
  v33 = (_QWORD *)v75;
LABEL_52:
  v34 = 0;
  v35 = KiProcessorBlock[*(unsigned int *)(a1 + 588)];
  v36 = *(_QWORD *)(v35 + 34880);
  if ( v36 )
  {
    v37 = *(unsigned __int8 *)(v35 + 208);
    v38 = *(_WORD **)(a1 + 576);
    if ( (unsigned __int16)v37 >= *v38 )
    {
      v39 = 0LL;
    }
    else
    {
      v39 = *(_QWORD *)&v38[4 * v37 + 4];
    }
    LOBYTE(v34) = (v36 & v39) == v36;
  }
  if ( v34 != ((*(_DWORD *)(a1 + 120) >> 13) & 1) )
  {
    _InterlockedXor((volatile signed __int32 *)(a1 + 120), 0x2000u);
  }
  if ( v31 )
  {
    KiStartRescheduleContext((__int64)v86, v78, 0LL);
    v64 = 0LL;
    v65 = 0;
    if ( LOBYTE(v86[0]) )
    {
      v66 = (_RTL_RB_TREE **)&v86[2];
      while ( *v66 != v30 )
      {
        ++v65;
        v66 += 5;
        if ( v65 >= LOBYTE(v86[0]) )
        {
          goto LABEL_113;
        }
      }
      v64 = v66;
    }
LABEL_113:
    *((_BYTE *)v64 + 34) |= 2u;
    KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v86, (__int64)v33);
    v67 = 0;
    v68 = 0;
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
    {
      v67 = 2;
    }
    if ( LOBYTE(v86[0]) )
    {
      do
      {
        v22 |= KiCommitRescheduleContextEntry((__int64)&v86[5 * v68++ + 2], CurrentPrcb, v67, v33);
      }
      while ( v68 < LOBYTE(v86[0]) );
    }
    if ( LODWORD(v86[1]) == 1 )
    {
      v69 = *(unsigned __int8 **)(v86[2] + 34904LL);
      v70 = v69[1] + 1;
      if ( v70 >= *v69 )
      {
        v70 = 0;
      }
      v69[1] = v70;
    }
  }
  v71 = v76;
  if ( v76 )
  {
    v72 = 0;
    v73 = v78[0] & 0xFFFFFFFFFFFFFFFEuLL;
    v75 = v78[0] & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v78[0] & 1) == 0 )
    {
      v4 = &v75;
      v72 = 1;
      goto LABEL_128;
    }
    if ( (v78[0] & 1) == 1 )
    {
      v4 = (unsigned __int64 *)(*(_QWORD *)(v73 + 34904) + 8LL);
      v72 = **(unsigned __int8 **)(v73 + 34904);
    }
    while ( v72 )
    {
LABEL_128:
      _InterlockedAnd64((volatile signed __int64 *)(v4[--v72] + 48), 0LL);
    }
  }
  if ( v83 )
  {
    _InterlockedAnd64((volatile signed __int64 *)v83, 0LL);
  }
  if ( v22 )
  {
    KiCompleteRescheduleContext(v86, (__int64)CurrentPrcb);
    KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
    v71 = v76;
  }
  if ( v32 > 0 )
  {
    KiHvEnlightenedGuestPriorityKick(CurrentPrcb, (__int64)v71, v32);
  }
  return 1;
}
