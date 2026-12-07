/*
 * XREFs of WfpAleUninitializeTokenTable
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     <none>
 */

__int64 WfpAleUninitializeTokenTable()
{
  NetioShutdownWorkQueue((__int64)&tokenCleanupWorkQueue);
  return (unsigned int)_InterlockedExchange(&tokenTableInitialized, 0);
}
