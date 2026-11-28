/*
 * XREFs of IdpStateShutdown @ 0x1C0272B04
 * Callers:
 *     IdpMainShutdown @ 0x1C0251EA4 (IdpMainShutdown.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C017C0D4 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C017C57C (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C017C948 (WfpDestroyFastRWLock.c)
 *     IdpDeleteAllStateEntries @ 0x1C027288C (IdpDeleteAllStateEntries.c)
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
