/*
 * XREFs of KiUpdateThreadPriority
 * Callers:
 *     KeYieldExecution
 *     KiApplyForegroundBoostThread
 *     KiAttemptToUnparkIdleSoftParkedProcessorOnSchedule
 *     KiCompleteKernelInit
 *     KiComputeEffectivePriority
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiSetPriorityBoost
 *     KiSetPriorityThread
 *     KiSoftParkElectionUnparkProcessor
 *     KiUnparkCurrentProcessor
 *     KiUpdateVPBackingThreadPriority
 * Callees:
 *     KiAbQueueAutoBoostDpc
 *     KiIsThreadRankNonZero
 *     KiSetSchedulerAssistPriority
 *     KiSetThreadQosLevelUnsafe
 */

__int64 __fastcall KiUpdateThreadPriority(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned int v9; // ecx
  unsigned int v10; // r9d
  unsigned int v11; // eax
  int v12; // r8d
  int v13; // edx
  _DWORD *v14; // rdi
  __int64 result; // rax
  int v16; // ecx
  int v17; // ecx
  struct _KPRCB **v18; // rsi
  _BYTE *v19; // rax
  __int64 v20; // rbp
  struct _KPRCB *v21; // r14
  unsigned __int8 *PriorityState; // r15
  char v23; // cl
  unsigned __int8 v24; // al
  volatile signed __int32 *SchedulerAssist; // rcx
  _KPRIORITY_STATE *v26; // r8
  struct _SINGLE_LIST_ENTRY *v27; // rdx
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // r8
  __int64 v29; // rdx
  int v30; // r10d
  int v31; // r8d
  __int64 v32; // r10
  __int64 v33; // rdx
  int v34; // edx
  bool v35; // cc
  int v36; // edx
  unsigned int v37; // edx
  char v38; // al
  char v39; // al
  char v40; // cl
  __int64 v41; // [rsp+60h] [rbp+18h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  if ( a4 > *(char *)(a3 + 195) )
  {
    if ( *(_BYTE *)(a3 + 793) )
    {
      v27 = (struct _SINGLE_LIST_ENTRY *)(a3 + 808);
      if ( *(_QWORD *)(a3 + 808) == 1LL )
      {
        p_AbPropagateBoostsList = &CurrentPrcb->AbPropagateBoostsList;
        if ( CurrentPrcb != (struct _KPRCB *)-35704LL )
        {
          v27->Next = p_AbPropagateBoostsList->Next;
          p_AbPropagateBoostsList->Next = v27;
          _InterlockedIncrement16((volatile signed __int16 *)(a3 + 868));
          KiAbQueueAutoBoostDpc((__int64)CurrentPrcb);
        }
      }
    }
  }
  v9 = *(_DWORD *)(a3 + 80);
  v10 = 1;
  v11 = *(_DWORD *)(a3 + 84);
  v12 = 1;
  *(_BYTE *)(a3 + 195) = a4;
  if ( v9 <= v11 )
  {
    v9 = v11;
  }
  if ( v9 < KiDynamicHeteroCpuPolicyExpectedCycles )
  {
    v12 = 0;
  }
  if ( !KeHeteroSystem )
  {
    v13 = 0;
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(a3 + 120) & 0x400000) != 0 )
  {
    v13 = (unsigned __int8)*(_DWORD *)(a3 + 512);
    goto LABEL_9;
  }
  v29 = *(_QWORD *)(a3 + 1552);
  if ( v29 )
  {
    v30 = *(_DWORD *)(a3 + 512);
    v31 = *(_DWORD *)(v29 + 512);
    if ( (unsigned __int8)v31 == (unsigned __int8)v30
      || (unsigned __int8)v31 != 3
      && (unsigned __int8)v30 != 3
      && (unsigned __int8)v31 >= (unsigned int)(unsigned __int8)v30 )
    {
      LOBYTE(v31) = *(_DWORD *)(a3 + 512);
    }
    v13 = (unsigned __int8)v31;
    goto LABEL_9;
  }
  if ( *(_BYTE *)(a3 + 124) == 1 )
  {
    v13 = 3;
    goto LABEL_9;
  }
  v14 = (_DWORD *)(a3 + 120);
  if ( *(_BYTE *)(a3 + 124) == 2 )
  {
    v13 = 4;
    goto LABEL_10;
  }
  v13 = KiThreadPolicyToQosMappingTable[(*(_DWORD *)(a3 + 956) >> 8) & 7];
  if ( v13 == 7 )
  {
    v32 = *(_QWORD *)(a3 + 544);
    v33 = (*(_DWORD *)(v32 + 632) >> 7) & 0xF;
    if ( (KiDynamicHeteroCpuPolicyMask & 4) != 0 )
    {
      if ( (_DWORD)v33 != 3 )
      {
        if ( (_DWORD)v33 == 8 )
        {
          goto LABEL_55;
        }
        if ( !v12 && KeHeteroSystemQos && (KiDynamicHeteroCpuPolicyMask & 8) != 0 )
        {
          v13 = 2;
          goto LABEL_9;
        }
      }
    }
    else if ( (_DWORD)v33 == 8 )
    {
      goto LABEL_55;
    }
    if ( (KiDynamicHeteroCpuPolicyMask & 1) != 0 && *(_BYTE *)(v32 + 1850) == 2 )
    {
      v13 = 0;
      goto LABEL_9;
    }
LABEL_55:
    v13 = KiProcessPolicyToQosMappingTable[v33];
    v14 = (_DWORD *)(a3 + 120);
    if ( v13 == 7 )
    {
      v34 = *(char *)(a3 + 195);
      if ( *(char *)(a3 + 195) < 15 )
      {
        if ( (KiDynamicHeteroCpuPolicyMask & 2) != 0 )
        {
          if ( v34 >= KiDynamicHeteroCpuPolicyImportantPriority )
          {
            v13 = 0;
            goto LABEL_9;
          }
          if ( (*(_DWORD *)(a3 + 116) & 0x400) != 0 )
          {
            v35 = (char)v34 < 8;
            v13 = 0;
            if ( !v35 )
            {
              goto LABEL_9;
            }
          }
        }
        v13 = 6;
        goto LABEL_9;
      }
      v13 = 0;
LABEL_9:
      v14 = (_DWORD *)(a3 + 120);
    }
  }
LABEL_10:
  if ( v13 != (unsigned __int8)*(_DWORD *)(a3 + 512) )
  {
    KiSetThreadQosLevelUnsafe(a3, v13);
  }
  if ( a5 )
  {
    v16 = *v14 >> 1;
    v41 = a1;
    v17 = v10 & v16;
    if ( v17 )
    {
      if ( v17 != v10 )
      {
        goto LABEL_13;
      }
      v19 = *(_BYTE **)(a1 + 34904);
      v10 = (unsigned __int8)*v19;
      v18 = (struct _KPRCB **)(v19 + 8);
      if ( !*v19 )
      {
        goto LABEL_13;
      }
    }
    else
    {
      v18 = (struct _KPRCB **)&v41;
    }
    v20 = v10;
    do
    {
      v21 = *v18;
      PriorityState = (unsigned __int8 *)(*v18)->PriorityState;
      if ( (*(_BYTE *)(a3 + 2) & 4) != 0 && KiIsThreadRankNonZero(a3, *v18) )
      {
        v23 = 1;
      }
      else
      {
        v23 = *(_BYTE *)(a3 + 195);
      }
      v24 = v23 & 0x7F | ((unsigned __int8)(*v14 >> 1) << 7);
      *PriorityState = v24;
      SchedulerAssist = (volatile signed __int32 *)v21->SchedulerAssist;
      if ( SchedulerAssist )
      {
        if ( (_KTHREAD *)a3 == v21->IdleThread )
        {
          v36 = KiVpThreadSystemWorkPriority;
        }
        else
        {
          v36 = v24 & 0x7F;
        }
        KiSetSchedulerAssistPriority(SchedulerAssist, v36, 0);
      }
      v26 = v21->PriorityState;
      if ( KeHeteroSystem )
      {
        v37 = *(_DWORD *)(a3 + 80);
        v38 = (*(_BYTE *)(a3 + 512) ^ v26[64].AllFields) & 7 ^ v26[64].AllFields;
        v39 = (v38 ^ (8 * *(_BYTE *)(a3 + 516))) & 0x38 ^ v38;
        if ( v37 <= *(_DWORD *)(a3 + 84) )
        {
          v37 = *(_DWORD *)(a3 + 84);
        }
        v40 = 64;
        if ( v37 < KiDynamicHeteroCpuPolicyExpectedCycles )
        {
          v40 = 0;
        }
        v26[64].AllFields = v40 | v39 & 0xBF;
      }
      ++v18;
      --v20;
    }
    while ( v20 );
  }
LABEL_13:
  result = (unsigned int)*v14;
  if ( (result & 0x400000) != 0 )
  {
    return KiSetSchedulerAssistPriority(*(volatile signed __int32 **)(a3 + 968), *(char *)(a3 + 195), 1);
  }
  return result;
}
