/*
 * XREFs of KiEndThreadAccountingPeriodEx
 * Callers:
 *     KeBoostPriorityThread
 *     KeRecomputeCpuSetAffinityProcess
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetBasePriorityThread
 *     KeSetCpuSetsProcess
 *     KeSetSchedulingGroupRankBias
 *     KeSetSelectedCpuSetsThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KeUpdateThreadCpuSets
 *     KeYieldExecution
 *     KiAbThreadUnboostCpuPriority
 *     KiCheckForThreadDispatch
 *     KiDirectSwitchThread
 *     KiDispatchInterrupt
 *     KiEndThreadAccountingPeriod
 *     KiEndThreadCycleAccumulation
 *     KiExitDispatcher
 *     KiProcessDeferredReadyList
 *     KiReadyOutSwappedThreads
 *     KiSetHeteroPolicyThread
 *     KiSetLegacyAffinityThread
 *     KiSetQuantumTargetThread
 * Callees:
 *     KiEndCounterAccumulation
 *     KiUpdateThreadHgsFeedback
 *     PoGetFrequencyBucket
 */

void __fastcall KiEndThreadAccountingPeriodEx(struct _KPRCB *a1, __int64 a2, unsigned __int64 a3, char a4)
{
  char v4; // bl
  int v5; // ebp
  __int64 v10; // rax
  _QWORD *ExSaPageArray; // r8
  __int64 v12; // r10
  unsigned int v13; // ecx
  __int64 v14; // rdx
  unsigned __int64 *CyclesByThreadType; // rdx
  unsigned int FrequencyBucket; // eax
  __int64 v17; // r9
  __int64 v18; // r11
  unsigned __int8 ArchitecturalEfficiencyClass; // cl
  __int64 v20; // r10
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  int v28; // eax
  __int64 v29; // rcx
  _QWORD *i; // rcx
  __int64 v31; // rax
  unsigned int v32; // r8d
  unsigned int v33; // ecx
  __int64 v34; // rcx
  __int64 v35; // [rsp+58h] [rbp+10h]

  v4 = *(_BYTE *)(a2 + 2);
  v5 = 0;
  if ( v4 < 0 )
  {
    v10 = *(_QWORD *)(a2 + 544);
    ExSaPageArray = a1->ExSaPageArray;
    v12 = (*(_QWORD *)(v10 + 1024) >> 4) & 0x1FFLL;
    LODWORD(v10) = ((unsigned int)*(_QWORD *)(v10 + 1024) >> 13) & 0x3FFFF;
    _BitScanReverse(&v13, v10);
    v14 = *(_QWORD *)(ExSaPageArray[v13 - 2] + 8LL * ((unsigned int)v10 ^ (1 << v13)) + 8);
    *(_QWORD *)(v14 + 8 * v12) += a3;
    v4 &= ~0x80u;
  }
  if ( (v4 & 0x10) != 0 )
  {
    a1->TaggedCycles[*(unsigned __int8 *)(a2 + 124)] += a3;
    v4 &= ~0x10u;
  }
  if ( (v4 & 0x20) != 0 )
  {
    if ( *(_QWORD *)(a2 + 1608) )
    {
      FrequencyBucket = PoGetFrequencyBucket((__int64)a1);
      if ( KeHeteroSystem )
      {
        ArchitecturalEfficiencyClass = a1->PowerState.ArchitecturalEfficiencyClass;
      }
      else
      {
        ArchitecturalEfficiencyClass = a1->PowerState.EarlyBootArchitecturalEfficiencyClass;
      }
      v20 = FrequencyBucket;
      v21 = v18;
      if ( !ArchitecturalEfficiencyClass )
      {
        v21 = 0LL;
      }
      v22 = v21 + 2LL * FrequencyBucket;
      v23 = *(_QWORD *)(v17 + 8 * v22);
      v24 = (_QWORD *)(v17 + 8 * v22);
      v25 = KiTimelineBitmapTime;
      *v24 = a3 + v23;
      v26 = *(_DWORD *)(v17 + 192);
      if ( v25 > v26 )
      {
        LODWORD(v35) = v25;
        if ( v25 - v26 >= 0x20 )
        {
          HIDWORD(v35) = v18;
        }
        else
        {
          HIDWORD(v35) = v18 | (*(_DWORD *)(v17 + 196) << (v25 - v26));
        }
        *(_QWORD *)(v17 + 192) = v35;
      }
      else
      {
        v27 = v26 - v25;
        if ( v27 < 0x20 )
        {
          *(_DWORD *)(v17 + 196) |= (_DWORD)v18 << v27;
        }
      }
      if ( !KiEfficiencyClassSystem )
      {
        v28 = (unsigned __int8)*(_DWORD *)(a2 + 512);
        if ( v28 == 2 || (unsigned int)(v28 - 5) <= 1 )
        {
          *(_QWORD *)(v17 + 16 * v20 + 8) += a3;
        }
      }
      if ( *(_QWORD *)(a2 + 1552) )
      {
        *(_QWORD *)(v17 + 8 * (v21 + 2 * (v20 + 8))) += a3;
        _InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 1552) + 1608LL) + 8 * (v21 + 2 * (v20 + 4))),
          a3);
      }
    }
    v4 &= ~0x20u;
  }
  if ( (v4 & 0x40) != 0 )
  {
    v31 = *(_QWORD *)(a2 + 968);
    if ( v31 )
    {
      *(_BYTE *)(v31 + 64) = 0;
    }
  }
  if ( KiHgsPlusEnabled )
  {
    KiUpdateThreadHgsFeedback(a1, a2, a3, a4);
  }
  CyclesByThreadType = a1->CyclesByThreadType;
  if ( CyclesByThreadType )
  {
    if ( *(_BYTE *)(a2 + 125) )
    {
      v32 = (unsigned __int8)*(_DWORD *)(a2 + 512);
      if ( v32 < 7 )
      {
        v33 = *(_DWORD *)(a2 + 80);
        if ( v33 <= *(_DWORD *)(a2 + 84) )
        {
          v33 = *(_DWORD *)(a2 + 84);
        }
        LOBYTE(v5) = v33 >= KiDynamicHeteroCpuPolicyExpectedCycles;
        v34 = *(unsigned __int8 *)(a2 + 516) + (unsigned int)KiHgsPlusConfiguration * (v5 + 2 * v32);
        CyclesByThreadType[v34] += a3;
      }
    }
  }
  if ( (v4 & 0xBE) != 0 )
  {
    v29 = *(_QWORD *)(a2 + 104);
    if ( v29 )
    {
      for ( i = (_QWORD *)(a1->ScbOffset + v29); i; i = (_QWORD *)i[51] )
      {
        *i += a3;
      }
    }
    if ( (*(_BYTE *)(a2 + 2) & 8) != 0
      && (*(_QWORD *)(*(_QWORD *)(a2 + 576) + 8LL * a1->SchedulerSubNode->Affinity.Group + 8) & a1->SchedulerSubNode->Affinity.Mask) != a1->SchedulerSubNode->Affinity.Mask )
    {
      a1->AffinitizedCycles += a3;
    }
    if ( *(_QWORD *)(a2 + 360) )
    {
      KiEndCounterAccumulation(a2);
    }
  }
}
