/*
 * XREFs of AleShutdownMasterHashTable @ 0x1C0163B90
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0163C2C (WfpAleUninitialize.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x1C017D23C (WfpHashtableDestroy.c)
 */

void AleShutdownMasterHashTable()
{
  WfpHashtableDestroy(&gAleMasterHashTable);
  NdisFreeRWLock(gAleHashtableLock);
  gAleHashtableLock = 0LL;
}
