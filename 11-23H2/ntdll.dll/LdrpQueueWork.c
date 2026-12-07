/*
 * XREFs of LdrpQueueWork
 * Callers:
 *     LdrpLoadContextReplaceModule
 *     LdrpLoadDependentModuleInternal
 *     LdrpMapAndSnapDependency
 *     LdrpSignalModuleMapped
 * Callees:
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     TpPostWork
 */

void __fastcall LdrpQueueWork(__int64 a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rax

  if ( **(int **)(a1 + 40) >= 0 )
  {
    RtlEnterCriticalSection(&LdrpWorkQueueLock);
    v2 = (_QWORD *)qword_180187358;
    v3 = (_QWORD *)(a1 + 64);
    if ( *(__int64 **)qword_180187358 != &LdrpWorkQueue )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 72) = qword_180187358;
    *v3 = &LdrpWorkQueue;
    *v2 = v3;
    qword_180187358 = a1 + 64;
    RtlLeaveCriticalSection(&LdrpWorkQueueLock);
    if ( LdrpMapAndSnapWork )
    {
      if ( !NtCurrentPeb()->Ldr->ShutdownInProgress )
      {
        TpPostWork(LdrpMapAndSnapWork);
      }
    }
  }
}
