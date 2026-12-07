/*
 * XREFs of MiFlushAllStoreSwapPages
 * Callers:
 *     SmpFlushStorePages
 * Callees:
 *     KeDelayExecutionThread
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     MiCanFlushMakeProgress
 *     MiStoreUpdateMemoryConditions
 *     MiWakeModifiedPageWriter
 */

__int64 __fastcall MiFlushAllStoreSwapPages(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int v2; // edi
  int v5; // r12d
  __int64 v6; // rcx
  __int64 v7; // r14

  CurrentThread = KeGetCurrentThread();
  v2 = 0;
  if ( !*(_DWORD *)(a1 + 1192) )
  {
    return 1LL;
  }
  --CurrentThread->SpecialApcDisable;
  v5 = KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, 18);
  v6 = *(unsigned int *)(a1 + 1188);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1184), 2u);
  v7 = 88 * v6;
  while ( *(_QWORD *)(v7 + a1 + 3904) )
  {
    if ( !(unsigned int)MiCanFlushMakeProgress(a1, 1) )
    {
      goto LABEL_8;
    }
    MiWakeModifiedPageWriter(a1, -1LL);
    MiStoreUpdateMemoryConditions(a1);
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi30Milliseconds);
  }
  v2 = 1;
LABEL_8:
  _InterlockedOr((volatile signed __int32 *)(a1 + 1184), 1u);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1184), 0xFFFFFFFE);
  KeSetEvent((PRKEVENT)(a1 + 920), 0, 0);
  KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, v5);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v2;
}
