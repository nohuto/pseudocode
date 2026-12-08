/*
 * XREFs of PsGetServerSiloState
 * Callers:
 *     PspCatchCriticalBreak
 *     PspCompleteServerSiloShutdown
 *     PspCompleteServerSiloShutdownDeferred
 *     SepQueueWorkItem
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetServerSiloState(_EJOB *a1)
{
  if ( a1 )
  {
    return (unsigned int)a1->ServerSiloGlobals->State;
  }
  else
  {
    return 1LL;
  }
}
