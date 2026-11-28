/*
 * XREFs of WfpAleUninitializeTokenTable @ 0x1C017249C
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 * Callees:
 *     <none>
 */

__int64 WfpAleUninitializeTokenTable()
{
  NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
  return (unsigned int)_InterlockedExchange(&tokenTableInitialized, 0);
}
