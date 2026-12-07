/*
 * XREFs of KeInsertSchedulingGroup
 * Callers:
 *     MiSessionObjectCreate
 *     PspAddSchedulingGroupToJobChain
 *     PspEstablishDfssHierarchy
 *     PspEstablishJobHierarchy
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeQueryPerformanceCounter
 *     KeYieldProcessorEx
 *     KiAssignSchedulingGroupWeights
 *     KiEnableGroupScheduling
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateCpuTargetByRate
 *     KxReleaseQueuedSpinLock
 *     memset
 */

__int64 __fastcall KeInsertSchedulingGroup(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rsi
  unsigned int v7; // r15d
  __int64 v8; // r12
  __int64 v9; // rbp
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // al
  _QWORD *v14; // rax
  unsigned int v15; // r12d
  __int64 v16; // r13
  unsigned int v17; // r15d
  __int64 v18; // rbp
  __int64 v19; // rsi
  _QWORD *v20; // rdx
  _QWORD *v21; // rax
  bool v22; // zf
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  __int64 v28; // rcx
  _QWORD *v29; // rcx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  int v32; // eax
  __int64 v33; // r8
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  int v37; // [rsp+80h] [rbp+8h] BYREF
  __int64 v38; // [rsp+88h] [rbp+10h]

  v38 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !KiGroupSchedulingEnabled )
  {
    KiEnableGroupScheduling();
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 12) = 0LL;
  *(_DWORD *)(a1 + 20) = 0;
  *(LARGE_INTEGER *)(a1 + 24) = KeQueryPerformanceCounter(0LL);
  v6 = (_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 64) = a1 + 56;
  *(_QWORD *)(a1 + 88) = a1 + 80;
  v7 = 0;
  *(_QWORD *)(a1 + 80) = a1 + 80;
  *(_QWORD *)(a1 + 56) = a1 + 56;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  for ( *(_QWORD *)(a1 + 48) = 0LL; v7 < KeMaximumProcessors; *(_BYTE *)(v9 + 113) = v13 )
  {
    v8 = 424LL * v7;
    v9 = v8 + a1 + 128;
    memset((void *)v9, 0, 0x88uLL);
    v10 = (_QWORD *)(v9 + 136);
    v11 = 16LL;
    do
    {
      v10[1] = v10;
      *v10 = v10;
      v10 += 2;
      --v11;
    }
    while ( v11 );
    v12 = KiCycleDivisorShortTerm;
    *(_QWORD *)(v9 + 8) = KiCycleDivisorShortTerm;
    *(_QWORD *)(v9 + 16) = v12;
    v13 = 0;
    *(_QWORD *)(v9 + 392) = 0LL;
    *(_QWORD *)(v9 + 400) = 0LL;
    if ( a3 )
    {
      v28 = v8 + a3 + 128;
      *(_QWORD *)(v9 + 408) = v28;
      *(_QWORD *)(v9 + 416) = *(_QWORD *)(v28 + 416);
      v13 = *(_BYTE *)(v28 + 113) + 1;
    }
    else
    {
      *(_QWORD *)(v9 + 408) = 0LL;
      *(_QWORD *)(v9 + 416) = v9;
    }
    ++v7;
  }
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &LockHandle);
  if ( a3 )
  {
    *(_QWORD *)(a1 + 96) = a3;
    v29 = *(_QWORD **)(a3 + 88);
    if ( *v29 != a3 + 80 )
    {
      goto LABEL_58;
    }
    *v6 = a3 + 80;
    *(_QWORD *)(a1 + 64) = v29;
    *v29 = v6;
    *(_QWORD *)(a3 + 88) = v6;
  }
  else
  {
    v14 = (_QWORD *)qword_140C42368;
    if ( *(__int64 **)qword_140C42368 != &KiSchedulingGroupList )
    {
      goto LABEL_58;
    }
    *v6 = &KiSchedulingGroupList;
    *(_QWORD *)(a1 + 64) = v14;
    *v14 = v6;
    qword_140C42368 = a1 + 56;
  }
  v15 = KeNumberProcessors_0;
  v16 = 0LL;
  v17 = 0;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    while ( 1 )
    {
      v18 = KiProcessorBlock[v17];
      v19 = a1 + 424LL * v17;
      v37 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 48), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v37);
        }
        while ( *(_QWORD *)(v18 + 48) );
      }
      v20 = *(_QWORD **)(v18 + 34192);
      v21 = (_QWORD *)(v19 + 200);
      if ( *v20 != v18 + 34184 )
      {
        break;
      }
      v22 = (v38 & 0x400000000LL) == 0;
      *v21 = v18 + 34184;
      *(_QWORD *)(v19 + 208) = v20;
      *v20 = v21;
      *(_QWORD *)(v18 + 34192) = v21;
      if ( !v22 )
      {
        *(_BYTE *)(v19 + 240) |= 0xCu;
        *(_DWORD *)(v19 + 244) = 1;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v18 + 48), 0LL);
      if ( *(_QWORD *)(v18 + 34880) )
      {
        if ( *(_BYTE *)(v18 + 209) == *(_BYTE *)(*(_QWORD *)(v18 + 34888) + 657LL) )
        {
          *(_BYTE *)(v19 + 240) |= 0x40u;
          v16 = v19 + 256;
        }
        *(_QWORD *)(v19 + 248) = v16;
      }
      if ( ++v17 >= v15 )
      {
        goto LABEL_23;
      }
    }
LABEL_58:
    __fastfail(3u);
  }
LABEL_23:
  if ( (*(_DWORD *)(a1 + 4) & 1) != 0 )
  {
    if ( a3 )
    {
      v31 = *(_DWORD *)(a3 + 12);
      if ( v31 )
      {
        v32 = (unsigned __int16)a2;
        if ( (unsigned __int16)a2 >= v31 )
        {
          goto LABEL_41;
        }
      }
      v33 = a3;
      *(_DWORD *)(a3 + 12) = (unsigned __int16)a2;
    }
    else
    {
      v31 = KiGroupSchedulingMinimumRate;
      if ( KiGroupSchedulingMinimumRate )
      {
        v32 = (unsigned __int16)a2;
        if ( (unsigned __int16)a2 >= (unsigned int)KiGroupSchedulingMinimumRate )
        {
LABEL_41:
          *(_DWORD *)(a1 + 8) = (v32 << 7) / v31;
LABEL_42:
          KiUpdateCpuTargetByRate((unsigned __int16 *)a1, 0);
          goto LABEL_29;
        }
      }
      v33 = 0LL;
      KiGroupSchedulingMinimumRate = (unsigned __int16)a2;
    }
    KiAssignSchedulingGroupWeights(1, 0, v33);
    goto LABEL_42;
  }
  if ( a3 )
  {
    v30 = *(_DWORD *)(a3 + 16);
    if ( !v30 || (unsigned __int16)a2 < v30 )
    {
      *(_DWORD *)(a3 + 16) = (unsigned __int16)a2;
    }
    *(_DWORD *)(a3 + 20) += (unsigned __int16)a2;
  }
  else
  {
    if ( !KiGroupSchedulingMinimumWeight || (unsigned __int16)a2 < (unsigned int)KiGroupSchedulingMinimumWeight )
    {
      KiGroupSchedulingMinimumWeight = (unsigned __int16)a2;
    }
    KiGroupSchedulingTotalWeight += (unsigned __int16)a2;
  }
  KiAssignSchedulingGroupWeights(0, 0, a3);
LABEL_29:
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v23, v24, v25);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v22 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v22 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return result;
}
