/*
 * XREFs of AleShutdownMasterHashTable
 * Callers:
 *     WfpAleInitialize
 *     WfpAleUninitialize
 * Callees:
 *     WfpHashtableDestroy
 */

void AleShutdownMasterHashTable()
{
  WfpHashtableDestroy(&gAleMasterHashTable, 0LL);
  NdisFreeRWLock(gAleHashtableLock);
  gAleHashtableLock = 0LL;
}
