/*
 * XREFs of KeReadStateSemaphore
 * Callers:
 *     KiTpBuildExcludedKernelTracepointBitmap
 *     SymCryptCrtGenerateForTwoCoprimes
 *     SymCryptIntExtendedGcd
 * Callees:
 *     <none>
 */

LONG __stdcall KeReadStateSemaphore(PRKSEMAPHORE Semaphore)
{
  return Semaphore->Header.SignalState;
}
