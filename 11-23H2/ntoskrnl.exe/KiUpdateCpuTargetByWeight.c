/*
 * XREFs of KiUpdateCpuTargetByWeight
 * Callers:
 *     KiAssignSchedulingGroupWeights
 *     KiUpdateChildrenCpuTarget
 * Callees:
 *     KeQueryPerformanceCounter
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckForEffectivePriorityChange
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiResetScb
 *     KiUpdateChildrenCpuTarget
 */

char __fastcall KiUpdateCpuTargetByWeight(unsigned __int16 *a1, char a2)
{
  __int16 v4; // si
  unsigned __int16 v5; // bp
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r12
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v10; // r15
  char v11; // r14
  struct _KPRCB *v12; // rbp
  __int64 v13; // rsi
  char v14; // al
  _QWORD **v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rdx
  char v19; // [rsp+70h] [rbp+8h]
  bool v20; // [rsp+78h] [rbp+10h]
  unsigned int v21; // [rsp+80h] [rbp+18h]
  __int64 v22; // [rsp+88h] [rbp+20h] BYREF

  v22 = 0LL;
  v4 = *a1;
  v5 = a1[1];
  if ( *((_QWORD *)a1 + 12) )
  {
    KiAcquirePrcbLocksForIsolationUnit(KiProcessorBlock[0], 0, &v22);
    v16 = *((_QWORD *)a1 + 67);
    v8 = *(_QWORD *)(v16 + 8) * (unsigned __int64)*a1 / *(unsigned int *)(*((_QWORD *)a1 + 12) + 20LL);
    if ( v4 == v5 )
    {
      v6 = *(_QWORD *)(v16 + 8) * (unsigned __int64)*a1 / *(unsigned int *)(*((_QWORD *)a1 + 12) + 20LL);
    }
    else
    {
      v6 = *(_QWORD *)(v16 + 16);
    }
    KiReleasePrcbLocksForIsolationUnit(&v22);
  }
  else
  {
    v6 = KiCyclesPerGeneration;
    v7 = KiCyclesPerGeneration * (unsigned __int64)*a1 % (unsigned int)KiGroupSchedulingTotalWeight;
    v8 = KiCyclesPerGeneration * (unsigned __int64)*a1 / (unsigned int)KiGroupSchedulingTotalWeight;
    if ( v4 == v5 )
    {
      v6 = KiCyclesPerGeneration * (unsigned __int64)*a1 / (unsigned int)KiGroupSchedulingTotalWeight;
    }
  }
  LOBYTE(PerformanceCounter.LowPart) = KeNumberProcessors_0;
  v21 = KeNumberProcessors_0;
  v20 = v6 == KiCyclesPerGeneration;
  v10 = 0LL;
  v11 = v8 != KiCyclesPerGeneration ? 0 : 0x20;
  if ( KeMaximumProcessors )
  {
    v19 = 16 * (v6 == KiCyclesPerGeneration);
    do
    {
      v12 = (struct _KPRCB *)KiProcessorBlock[v10];
      v13 = (__int64)&a1[212 * (unsigned int)v10 + 64];
      if ( v12 )
      {
        KiAcquirePrcbLocksForIsolationUnit(KiProcessorBlock[v10], 0, &v22);
        if ( !v20 )
        {
          if ( v12->ClockOwner )
          {
            *((_QWORD *)a1 + 5) = v6 * v21;
            *((_QWORD *)a1 + 6) = v6 * v21;
          }
        }
      }
      v14 = *(_BYTE *)(v13 + 112) & 0xEF;
      *(_QWORD *)(v13 + 8) = v8;
      *(_QWORD *)(v13 + 16) = v6;
      LOBYTE(PerformanceCounter.LowPart) = v11 | (v19 | v14) & 0xDF;
      *(_BYTE *)(v13 + 112) = PerformanceCounter.LowPart;
      if ( v12 )
      {
        if ( a2 )
        {
          *(_QWORD *)(v13 + 32) = 0LL;
          *(_QWORD *)(v13 + 48) = 0LL;
          if ( (*((_DWORD *)a1 + 1) & 2) != 0 )
          {
            KiResetScb(v13, (_RTL_RB_TREE *)v12);
            KiCheckForEffectivePriorityChange(v12, v17, v13);
          }
        }
        LOBYTE(PerformanceCounter.LowPart) = KiReleasePrcbLocksForIsolationUnit(&v22);
      }
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < KeMaximumProcessors );
  }
  if ( a2 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *((LARGE_INTEGER *)a1 + 3) = PerformanceCounter;
  }
  v15 = (_QWORD **)(a1 + 40);
  if ( *v15 != v15 )
  {
    LOBYTE(v7) = a2;
    LOBYTE(PerformanceCounter.LowPart) = KiUpdateChildrenCpuTarget(v15, v7);
  }
  return PerformanceCounter.LowPart;
}
