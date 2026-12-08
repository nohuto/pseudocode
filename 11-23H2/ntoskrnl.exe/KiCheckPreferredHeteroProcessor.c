/*
 * XREFs of KiCheckPreferredHeteroProcessor
 * Callers:
 *     KeUpdateThreadTag
 *     KiQuantumEnd
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiUpdateRunTime
 * Callees:
 *     KiFindBiasedSetMember
 *     KiGenerateHeteroSets
 *     KiGetProcessorClassForPolicy
 *     KiHeteroComputeThreadWorkloadProperties
 *     KiHeteroScanQueueForPreemptionSwapTarget
 *     KiIsQosGroupingActive
 *     KiIsThreadEligibleForPreemptionSwap
 */

_BOOL8 __fastcall KiCheckPreferredHeteroProcessor(__int64 a1, struct _KPRCB *a2, int a3)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rbp
  _WORD *v8; // rcx
  __int64 Group; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r8
  int v16; // edx
  unsigned __int8 v17; // r8
  unsigned __int64 v18; // r10
  unsigned __int8 ProcessorClassForPolicy; // r12
  int v20; // esi
  unsigned __int64 v21; // rax
  __int64 v22; // r15
  __int64 v23; // r10
  unsigned __int64 v24; // rsi
  __int64 v25; // rax
  __int64 v26; // rbp
  __int64 v27; // rcx
  int v28; // ebx
  __int128 v29; // [rsp+40h] [rbp-58h] BYREF
  int v30; // [rsp+50h] [rbp-48h]
  char v31; // [rsp+54h] [rbp-44h]
  __int128 v32; // [rsp+58h] [rbp-40h] BYREF
  __int64 v33; // [rsp+68h] [rbp-30h]

  v32 = 0LL;
  v33 = 0LL;
  v29 = 0LL;
  v30 = 0;
  v31 = 0;
  if ( !*(_BYTE *)(a1 + 125) )
  {
    return 0LL;
  }
  KiHeteroComputeThreadWorkloadProperties(a1, (__int64)&v29);
  SchedulerSubNode = a2->SchedulerSubNode;
  v8 = *(_WORD **)(a1 + 576);
  Group = SchedulerSubNode->Affinity.Group;
  if ( (unsigned __int16)Group >= *v8 )
  {
    return 0LL;
  }
  v10 = *(_QWORD *)&v8[4 * Group + 4];
  if ( !v10 )
  {
    return 0LL;
  }
  KiGenerateHeteroSets((__int64)a2->SchedulerSubNode, v10, SHIDWORD(v29), v30, SDWORD1(v29), SDWORD2(v29), &v32);
  if ( (v33 & a2->GroupSetMember) != 0
    && (!KiIsQosGroupingActive()
     || (v11 & v12) == 0
     || ((DWORD1(v29) - 1) & 0xFFFFFFFA) != 0
     || (v11 & a2->GroupSetMember) != 0) )
  {
    if ( (a2->GroupSetMember & (unsigned __int64)v32) != 0 )
    {
      return 0LL;
    }
    if ( !a3 )
    {
      return (KeGetCurrentPrcb()->GroupSetMember & (unsigned __int64)v32) != 0;
    }
    v13 = SchedulerSubNode->IdleSmtSet & v12;
    v14 = a2->GroupSetMember | SchedulerSubNode->IdleCpuSet;
    if ( (v14 & a2->CoreProcessorSet) != a2->CoreProcessorSet )
    {
      if ( v13 )
      {
        v12 &= SchedulerSubNode->IdleSmtSet;
      }
      v13 = v12;
    }
    v15 = v13 & SchedulerSubNode->IdleModuleSet;
    if ( (v14 & a2->GroupModuleProcessorSet) != a2->GroupModuleProcessorSet )
    {
      if ( v15 )
      {
        v13 &= SchedulerSubNode->IdleModuleSet;
      }
      v15 = v13;
    }
    if ( ((unsigned __int64)v32 & v15) == 0 )
    {
      ProcessorClassForPolicy = KiGetProcessorClassForPolicy((__int64)a2, SHIDWORD(v29), v30);
      if ( v18 )
      {
        v20 = SchedulerSubNode->Affinity.Group << 6;
        do
        {
          _BitScanReverse64(&v21, v18);
          v22 = KiProcessorBlock[KiProcessorNumberToIndexMappingTable[(unsigned int)(v20 + v21)]];
          if ( (unsigned __int8)KiGetProcessorClassForPolicy(v22, v16, v17) > ProcessorClassForPolicy )
          {
            return 1LL;
          }
          v18 = ~*(_QWORD *)(v22 + 200) & v23;
        }
        while ( v18 );
      }
      if ( !KiIsThreadEligibleForPreemptionSwap(&v29) || a2->ReadySummary || a2->SharedReadyQueue->ReadySummary )
      {
        return 0LL;
      }
      v24 = SchedulerSubNode->NonParkedSet & *((_QWORD *)&v32 + 1) & ~v14;
      if ( (v14 & a2->CoreProcessorSet) == a2->CoreProcessorSet )
      {
        v24 &= SchedulerSubNode->NonPairedSmtSet;
      }
      if ( !v24 )
      {
        return 0LL;
      }
      v25 = *(unsigned int *)(a1 + 588);
      v26 = KiProcessorBlock[v25];
      if ( (v24 & *(_QWORD *)(v26 + 34880)) != 0 )
      {
        v27 = KiProcessorBlock[v25];
      }
      else
      {
        v28 = *(unsigned __int8 *)(v26 + 208);
        v27 = KiProcessorBlock[KiProcessorNumberToIndexMappingTable[64 * v28
                                                                  + (unsigned int)KiFindBiasedSetMember(
                                                                                    v24,
                                                                                    *(unsigned __int8 *)(v26 + 209))]];
      }
      if ( !KiHeteroScanQueueForPreemptionSwapTarget(*(_QWORD *)(v27 + 34888), v26, (__int64)a2, v24, (__int64)&v29) )
      {
        return 0LL;
      }
    }
  }
  return 1LL;
}
