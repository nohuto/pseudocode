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

unsigned __int64 __fastcall KiEndThreadCycleAccumulation(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  bool v12; // zf
  unsigned __int64 result; // rax

  *(_BYTE *)(a1 + 32) = 1;
  v6 = __rdtsc();
  v7 = v6 - *(_QWORD *)(a1 + 33152);
  v8 = v7 + *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = v8;
  v9 = *(unsigned int *)(a1 + 33208);
  v10 = *(unsigned int *)(a2 + 80);
  *(_QWORD *)(a1 + 33152) = v6;
  v11 = v10 + ((v7 * v9) >> 16);
  if ( v11 > 0xFFFFFFFF )
  {
    LODWORD(v11) = -1;
  }
  v12 = (*(_BYTE *)(a2 + 2) & 0xBE) == 0;
  *(_DWORD *)(a2 + 80) = v11;
  if ( !v12 )
  {
    KiEndThreadAccountingPeriodEx(a1, a2);
  }
  result = v8;
  if ( a3 )
  {
    *a3 = v6;
  }
  return result;
}
