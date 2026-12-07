/*
 * XREFs of PsTerminateServerSilo
 * Callers:
 *     ExpSystemErrorHandler2
 *     PopTransitionSystemPowerStateEx
 *     PspCatchCriticalBreak
 *     PspInitializeServerSiloDeferred
 *     PsShutdownSystem
 * Callees:
 *     PsIsServerSilo
 *     PspTerminateAllProcessesInJobHierarchy
 */

void PsTerminateServerSilo(PESILO ServerSilo, NTSTATUS ExitStatus)
{
  unsigned int v2; // edx
  _KEVENT *v3; // rcx

  if ( ServerSilo )
  {
    if ( PsIsServerSilo((__int64)ServerSilo, ExitStatus) )
    {
      PspTerminateAllProcessesInJobHierarchy(v3, v2, 0);
    }
  }
}
