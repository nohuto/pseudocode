/*
 * XREFs of KeInitializeMutex
 * Callers:
 *     EtwpInitLoggerContext
 *     EtwpPreInitializeSiloState
 *     HalpInitGenericErrorSourcePollingRoutine
 *     KeAllocateCalloutStackEx
 *     PdcRwLockInitialize2
 * Callees:
 *     KiInitializeMutant
 */

void __stdcall KeInitializeMutex(PRKMUTEX Mutex, ULONG Level)
{
  KiInitializeMutant(Mutex, 0, 1, 0);
}
