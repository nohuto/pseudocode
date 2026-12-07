/*
 * XREFs of PopDripsWatchdogInitializeDiagnosticTimer
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PopInitializeTimer
 */

__int64 PopDripsWatchdogInitializeDiagnosticTimer()
{
  if ( PopDripsWatchdogTimeout )
  {
    dword_140C39B88 = PopDripsWatchdogTimeout;
    PopInitializeTimer(
      (unsigned __int64)&unk_140C39AD8,
      (__int64)PopDripsWatchdogTimerCallback,
      (__int64)&PopDripsWatchdogContext,
      (__int64)PopDripsWatchdogDiagnosticWorker,
      (__int64)&PopDripsWatchdogContext);
    dword_140C39B8C |= 1u;
  }
  return 0LL;
}
