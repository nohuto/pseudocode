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

__int64 __fastcall PsGetServerSiloState(__int64 a1)
{
  if ( a1 )
  {
    return *(unsigned int *)(*(_QWORD *)(a1 + 1488) + 1304LL);
  }
  else
  {
    return 1LL;
  }
}
