/*
 * XREFs of MmGetAvailablePagesBelowPriority
 * Callers:
 *     PfSnAsyncPrefetchWorker
 * Callees:
 *     MiGetAvailablePagesBelowPriority
 */

__int64 __fastcall MmGetAvailablePagesBelowPriority(unsigned int a1)
{
  return MiGetAvailablePagesBelowPriority(
           *(_QWORD **)(qword_140C67488 + 8LL * KeGetCurrentThread()->ApcState.Process[1].IdealProcessor[25]),
           a1);
}
