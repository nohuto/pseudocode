/*
 * XREFs of VfKeIrqlLogRaise
 * Callers:
 *     ViIrqlExAcquireFastMutex_Exit
 *     ViIrqlExTryToAcquireFastMutex_Exit
 *     ViKeIrqlLogAndTrimMemory
 * Callees:
 *     VfKeIrqlTransitionReserveLogEntry
 *     ViKeIrqlLogCommon
 */

char *__fastcall VfKeIrqlLogRaise(char a1, char a2, __int64 a3, __int64 a4)
{
  char *v5; // rbx

  if ( !ViIrqlTrimAndLog )
  {
    return 0LL;
  }
  v5 = VfKeIrqlTransitionReserveLogEntry(a1, a2, a3, a4);
  ViKeIrqlLogCommon((__int64)v5, 2u);
  return v5;
}
