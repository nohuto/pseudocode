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

__int64 __fastcall KiQueueReadyThread(struct _KPRCB *a1, __int64 *a2, struct _KTHREAD *a3)
{
  volatile unsigned __int64 CycleTime; // rbx
  int Preempted; // r12d
  unsigned int IdealProcessor; // r15d
  char v9; // bp
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // r9d
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rbx
  volatile signed __int64 *v16; // rbp
  __int64 v17; // rbx
  int v18; // r15d
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  _KSCHEDULING_GROUP *volatile v21; // rcx
  __int64 v22; // rcx
  _KAFFINITY_EX *Affinity; // rcx
  __int64 Group; // rax
  unsigned __int64 v25; // rcx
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

  CycleTime = a3->CycleTime;
  Preempted = a3->Preempted;
  if ( a3->AffinityVersion != KiCpuSetSequence && (a3->MiscFlags & 8) == 0 || CycleTime >= a3->QuantumTarget )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)&a3->ThreadLock, 0LL) )
    {
      _interlockedbittestandset((volatile signed __int32 *)&a3->116 + 1, 0xCu);
    }
    else
    {
      IdealProcessor = a3->IdealProcessor;
      if ( CycleTime >= a3->QuantumTarget )
      {
        v9 = KiComputeNewPriority(a3, 1, 1);
        if ( !KiUpdateVPBackingThreadPriority((ULONG_PTR)a3, 0LL, v10, 0) )
        {
          KiUpdateThreadPriority(0LL, v11, (__int64)a3, v9, 0);
        }
        v12 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)a3->SchedulerApc.SpareByte1;
        if ( (*((_DWORD *)&a3->0 + 1) & 0x20) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)&a3->116 + 1, 5u);
        }
        a3->QuantumTarget = v12;
        KiTryScheduleNextForegroundBoost((__int64)a3);
        Preempted = 0;
      }
      if ( !KiCheckThreadAffinity((__int64)a3)
        && (unsigned int)KiComputeThreadAffinity(v13)
        && !KiCheckPrcbAffinityEx(&a3->Affinity->Count, a1) )
      {
        _interlockedbittestandset((volatile signed __int32 *)&a3->116 + 1, 0xCu);
      }
      v14 = a3->IdealProcessor;
      a3->ThreadLock = 0LL;
      if ( (xmmword_140D1EAD0 & 0x8000000) != 0 )
      {
        EtwTraceIdealProcessor((__int64)a3, 0x546u, IdealProcessor, v14);
      }
    }
  }
  SchedulingGroup = a3->SchedulingGroup;
  v16 = (volatile signed __int64 *)SchedulingGroup;
  if ( SchedulingGroup )
  {
    v17 = (__int64)SchedulingGroup + a1->ScbOffset;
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
          KiComputeGroupSchedulingRank((__int64)v16, a1, (__int64)a3, v17);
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
        && (*((_DWORD *)&a3->0 + 1) & 0xC00) == 0 )
      {
        _interlockedbittestandset((volatile signed __int32 *)&a3->116 + 1, 0xBu);
      }
    }
  }
  v20 = 0LL;
  if ( a3->Priority >= KiRebalanceMinPriority || (a1->IdleState & 8) != 0 )
  {
    v21 = a3->SchedulingGroup;
    if ( !v21 || (v22 = (__int64)v21 + a1->ScbOffset) == 0 || !KiCheckForMaxOverQuotaScb(v22) )
    {
      Affinity = a3->Affinity;
      Group = a1->Group;
      if ( (unsigned __int16)Group >= Affinity->Count )
      {
        v25 = 0LL;
      }
      else
      {
        v25 = Affinity->Bitmap[Group];
      }
      v20 = v25 & a1->SchedulerSubNode->IdleNonParkedCpuSet;
    }
  }
  if ( (*((_DWORD *)&a3->0 + 1) & 0x1000) == 0 && !v20 )
  {
    a3->Preempted = 0;
    KiAddThreadToReadyQueue(a1, 0LL, (__int64)a3, 0, Preempted);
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
  KiEnterDeferredReadyState((__int64)a3);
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
  _interlockedbittestandreset((volatile signed __int32 *)&a3->116 + 1, 0xCu);
  a3->Preempted = Preempted;
  result = KiDeferredReadyThread(a1, (__int64)a3);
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
