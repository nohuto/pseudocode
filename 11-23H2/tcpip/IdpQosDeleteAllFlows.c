/*
 * XREFs of IdpQosDeleteAllFlows @ 0x1C027414C
 * Callers:
 *     IdpQosShutdown @ 0x1C0274534 (IdpQosShutdown.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0274CD8 (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableIteratorGetNext @ 0x1C00CE75C (WfpHashtableIteratorGetNext.c)
 *     WfpHashtableIteratorCreate @ 0x1C017D33C (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x1C017D374 (WfpHashtableIteratorDestroy.c)
 *     IdpQosDeleteFlow @ 0x1C02741D4 (IdpQosDeleteFlow.c)
 */

void IdpQosDeleteAllFlows()
{
  _OWORD v0[3]; // [rsp+20h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v1; // [rsp+60h] [rbp+10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // [rsp+68h] [rbp+18h] BYREF

  v2 = 0LL;
  *(_WORD *)&v1.OldIrql = 0;
  v1.Flags = 0;
  memset(v0, 0, sizeof(v0));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v1);
  WfpHashtableIteratorCreate(&gIdpQosFlowTable, (__int64)v0);
  while ( WfpHashtableIteratorGetNext((__int64)v0, &v2) )
    IdpQosDeleteFlow(v2);
  WfpHashtableIteratorDestroy((__int64)v0);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v1);
}
