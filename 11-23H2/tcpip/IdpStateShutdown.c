/*
 * XREFs of IdpStateShutdown @ 0x1C0273B04
 * Callers:
 *     IdpMainShutdown @ 0x1C0252EA4 (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C017CD94 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C017D23C (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C017D608 (WfpDestroyFastRWLock.c)
 *     IdpDeleteAllStateEntries @ 0x1C027388C (IdpDeleteAllStateEntries.c)
 */

void IdpStateShutdown()
{
  if ( gIdpHashTableInit )
  {
    IdpDeleteAllStateEntries();
    WfpHashtableDestroy(&gIdpStateTable, 0LL);
    gIdpHashTableInit = 0;
  }
  if ( gIdpTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock);
  if ( gIdpStateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIdpStateLookaside);
    gIdpStateLookasideInit = 0;
  }
}
