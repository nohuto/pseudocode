/*
 * XREFs of IPsecFwdStateShutdown @ 0x1C026A1AC
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C025C040 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C017CD94 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C017D23C (WfpHashtableDestroy.c)
 *     WfpDestroyFastRWLock @ 0x1C017D608 (WfpDestroyFastRWLock.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C0269A30 (IPsecDeleteAllFwdStateEntries.c)
 */

void IPsecFwdStateShutdown()
{
  if ( gEtwResourceFlowLogHandle )
  {
    EtwUnregister(gEtwResourceFlowLogHandle);
    gEtwResourceFlowLogHandle = 0LL;
  }
  if ( gIPsecFwdStateTableInit )
  {
    IPsecDeleteAllFwdStateEntries();
    WfpHashtableDestroy(&gIPsecFwdStateTable, 0LL);
    gIPsecFwdStateTableInit = 0;
  }
  if ( gIPsecFwdStateTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock);
  if ( gIPsecFwdStateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIPsecFwdStateLookaside);
    gIPsecFwdStateLookasideInit = 0;
  }
}
