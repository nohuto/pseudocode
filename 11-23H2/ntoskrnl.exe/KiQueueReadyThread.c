/*
 * XREFs of KiQueueReadyThread
 * Callers:
 *     KeBoostPriorityThread
 *     KeRecomputeCpuSetAffinityProcess
 *     KeRemoveQueueEx
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetBasePriorityThread
 *     KeSetCpuSetsProcess
 *     KeSetSchedulingGroupRankBias
 *     KeSetSelectedCpuSetsThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     KeSetThreadSchedulerAssist
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KeUpdateThreadCpuSets
 *     KeYieldExecution
 *     KiAbThreadUnboostCpuPriority
 *     KiCheckForThreadDispatch
 *     KiDispatchInterrupt
 *     KiExitDispatcher
 *     KiHandleDeferredPreemption
 *     KiProcessDeferredReadyList
 *     KiQuantumEnd
 *     KiReadyOutSwappedThreads
 *     KiSetHeteroPolicyThread
 *     KiSetLegacyAffinityThread
 * Callees:
 *     EtwTraceIdealProcessor
 *     KiAddThreadToReadyQueue
 *     KiCheckForMaxOverQuotaScb
 *     KiCheckMaxOverQuotaTransition
 *     KiCheckPrcbAffinityEx
 *     KiCheckThreadAffinity
 *     KiComputeGroupSchedulingRank
 *     KiComputeNewPriority
 *     KiComputeThreadAffinity
 *     KiDeferredReadyThread
 *     KiEnterDeferredReadyState
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiRecomputeGroupSchedulingRank
 *     KiRemoveSchedulingGroupQueue
 *     KiRequestSoftwareInterrupt
 *     KiShouldPreemptionBeDeferred
 *     KiTryScheduleNextForegroundBoost
 *     KiUpdateThreadPriority
 *     KiUpdateVPBackingThreadPriority
 */

__int64 __fastcall KiQueueReadyThread(struct _KPRCB *a1, __int64 *a2, ULONG_PTR a3)
{
  unsigned __int64 v3; // rbx
  int v6; // r12d
  int v8; // r15d
  char v9; // bp
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // r9d
  volatile signed __int64 *v15; // rbx
  volatile signed __int64 *v16; // rbp
  __int64 v17; // rbx
  int v18; // r15d
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _WORD *v23; // rcx
  __int64 Group; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned __int64 v27; // r8
  unsigned __int64 *v28; // r14
  int v29; // edx
  __int64 result; // rax
  _KTHREAD *NextThread; // rbx
  __int64 v32; // rcx
  unsigned __int64 v33; // r8
  unsigned __int64 *v34; // r14
  int v35; // edx
  unsigned __int64 v36; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int64 v37; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a3 + 72);
  v6 = *(unsigned __int8 *)(a3 + 565);
  if ( *(_QWORD *)(a3 + 568) != KiCpuSetSequence && (*(_DWORD *)(a3 + 116) & 8) == 0 || v3 >= *(_QWORD *)(a3 + 32) )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 64), 0LL) )
    {
      _interlockedbittestandset((volatile signed __int32 *)(a3 + 120), 0xCu);
    }
    else
    {
      v8 = *(_DWORD *)(a3 + 588);
      if ( v3 >= *(_QWORD *)(a3 + 32) )
      {
        v9 = KiComputeNewPriority(a3, 1, 1);
        if ( !KiUpdateVPBackingThreadPriority(a3, 0LL, v10, 0) )
        {
          KiUpdateThreadPriority(0LL, v11, a3, v9, 0);
        }
        v12 = v3 + KiCyclesPerClockQuantum * (unsigned int)*(unsigned __int8 *)(a3 + 651);
        if ( (*(_DWORD *)(a3 + 120) & 0x20) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)(a3 + 120), 5u);
        }
        *(_QWORD *)(a3 + 32) = v12;
        KiTryScheduleNextForegroundBoost(a3);
        v6 = 0;
      }
      if ( !KiCheckThreadAffinity(a3)
        && (unsigned int)KiComputeThreadAffinity(v13)
        && !KiCheckPrcbAffinityEx(*(_WORD **)(a3 + 576), (__int64)a1) )
      {
        _interlockedbittestandset((volatile signed __int32 *)(a3 + 120), 0xCu);
      }
      v14 = *(_DWORD *)(a3 + 588);
      *(_QWORD *)(a3 + 64) = 0LL;
      if ( (xmmword_140D1EAD0 & 0x8000000) != 0 )
      {
        EtwTraceIdealProcessor(a3, 0x546u, v8, v14);
      }
    }
  }
  v15 = *(volatile signed __int64 **)(a3 + 104);
  v16 = v15;
  if ( v15 )
  {
    v17 = (__int64)v15 + a1->ScbOffset;
    if ( v17 )
    {
      v18 = 0;
      while ( 1 )
      {
        if ( (*(_BYTE *)(v17 + 112) & 4) != 0 )
        {
          if ( KiCheckMaxOverQuotaTransition(v17, v16) )
          {
            if ( (*(_BYTE *)(v17 + 112) & 1) != 0 )
            {
              KiRemoveSchedulingGroupQueue((_RTL_RB_TREE *)a1, v17, 1);
            }
          }
          else if ( *(_QWORD *)v17 >= *(_QWORD *)(v17 + 24) && (*(_BYTE *)(v17 + 112) & 2) == 0 )
          {
            KiRecomputeGroupSchedulingRank((__int64)v16, v17, (_RTL_RB_TREE *)a1);
          }
        }
        else
        {
          KiComputeGroupSchedulingRank((__int64)v16, a1, a3, v17);
        }
        v18 += *(_DWORD *)(v17 + 116);
        v17 = *(_QWORD *)(v17 + 408);
        if ( !v17 )
        {
          break;
        }
        v16 = (volatile signed __int64 *)(v17 - a1->ScbOffset);
      }
      if ( KiIsThreadConstrainedBySchedulingGroup(a3)
        && KiShouldPreemptionBeDeferred(v19)
        && v18
        && (*(_DWORD *)(a3 + 120) & 0xC00) == 0 )
      {
        _interlockedbittestandset((volatile signed __int32 *)(a3 + 120), 0xBu);
      }
    }
  }
  v20 = 0LL;
  if ( *(char *)(a3 + 195) >= KiRebalanceMinPriority || (a1->IdleState & 8) != 0 )
  {
    v21 = *(_QWORD *)(a3 + 104);
    if ( !v21 || (v22 = a1->ScbOffset + v21) == 0 || !KiCheckForMaxOverQuotaScb(v22) )
    {
      v23 = *(_WORD **)(a3 + 576);
      Group = a1->Group;
      if ( (unsigned __int16)Group >= *v23 )
      {
        v25 = 0LL;
      }
      else
      {
        v25 = *(_QWORD *)&v23[4 * Group + 4];
      }
      v20 = v25 & a1->SchedulerSubNode->IdleNonParkedCpuSet;
    }
  }
  if ( (*(_DWORD *)(a3 + 120) & 0x1000) == 0 && !v20 )
  {
    *(_BYTE *)(a3 + 565) = 0;
    KiAddThreadToReadyQueue((__int64)a1, 0LL, a3, 0, v6);
    v26 = *a2;
    v27 = *a2 & 0xFFFFFFFFFFFFFFFEuLL;
    v36 = v27;
    if ( (v26 & 1) != 0 )
    {
      v28 = (unsigned __int64 *)(*(_QWORD *)(v27 + 34904) + 8LL);
      v29 = **(unsigned __int8 **)(v27 + 34904);
      if ( !**(_BYTE **)(v27 + 34904) )
      {
LABEL_52:
        result = 0LL;
        *a2 = 0LL;
        return result;
      }
    }
    else
    {
      v28 = &v36;
      v29 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v28[--v29] + 48), 0LL);
    }
    while ( v29 );
    goto LABEL_52;
  }
  NextThread = a1->NextThread;
  KiEnterDeferredReadyState(a3);
  v32 = *a2;
  v33 = *a2 & 0xFFFFFFFFFFFFFFFEuLL;
  v37 = v33;
  if ( (v32 & 1) != 0 )
  {
    v34 = (unsigned __int64 *)(*(_QWORD *)(v33 + 34904) + 8LL);
    v35 = **(unsigned __int8 **)(v33 + 34904);
    if ( !**(_BYTE **)(v33 + 34904) )
    {
      goto LABEL_58;
    }
  }
  else
  {
    v34 = &v37;
    v35 = 1;
  }
  do
  {
    _InterlockedAnd64((volatile signed __int64 *)(v34[--v35] + 48), 0LL);
  }
  while ( v35 );
LABEL_58:
  *a2 = 0LL;
  _interlockedbittestandreset((volatile signed __int32 *)(a3 + 120), 0xCu);
  *(_BYTE *)(a3 + 565) = v6;
  result = KiDeferredReadyThread((__int64)a1, a3);
  if ( !NextThread )
  {
    result = (__int64)a1->IdleThread;
    if ( a1->CurrentThread != (_KTHREAD *)result )
    {
      if ( a1->NextThread )
      {
        return KiRequestSoftwareInterrupt(a1, 2);
      }
    }
  }
  return result;
}
