/*
 * XREFs of KiEndThreadCycleAccumulation
 * Callers:
 *     KeRemoveQueueEx
 *     KeSetThreadSchedulerAssist
 *     KeUpdateThreadTag
 *     KeUpdateTotalCyclesCurrentThread
 *     KiChooseTargetProcessor
 *     KiGroupSchedulingGenerationEnd
 *     KiHandleDeferredPreemption
 *     KiIdleSchedule
 *     KiQuantumEnd
 *     KiSelectIdleProcessor
 *     KiUpdateTotalCyclesCurrentThread
 *     PpmCheckCustomRun
 * Callees:
 *     KiEndThreadAccountingPeriodEx
 */

unsigned __int64 __fastcall KiEndThreadCycleAccumulation(struct _KPRCB *a1, __int64 a2, unsigned __int64 *a3)
{
  char v3; // r9
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbx
  __int64 CpuCycleScalingFactor; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  bool v13; // zf
  unsigned __int64 result; // rax

  a1->NestingLevel = 1;
  v7 = __rdtsc();
  v8 = v7 - a1->StartCycles;
  v9 = v8 + *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = v9;
  CpuCycleScalingFactor = a1->CpuCycleScalingFactor;
  v11 = *(unsigned int *)(a2 + 80);
  a1->StartCycles = v7;
  v12 = v11 + ((v8 * CpuCycleScalingFactor) >> 16);
  if ( v12 > 0xFFFFFFFF )
  {
    LODWORD(v12) = -1;
  }
  v13 = (*(_BYTE *)(a2 + 2) & 0xBE) == 0;
  *(_DWORD *)(a2 + 80) = v12;
  if ( !v13 )
  {
    KiEndThreadAccountingPeriodEx(a1, a2, v8, v3);
  }
  result = v9;
  if ( a3 )
  {
    *a3 = v7;
  }
  return result;
}
