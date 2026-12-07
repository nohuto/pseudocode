/*
 * XREFs of MiDereferencePageChains
 * Callers:
 *     MiFindLargePageMemory
 *     MiInitializeMdlOneNodeBatchPages
 *     MiProcessPageGroupInfo
 *     MiZeroInParallelWorker
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall MiDereferencePageChains(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 20, 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag((PVOID)a1, 0);
  }
}
