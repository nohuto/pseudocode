/*
 * XREFs of IPsecDeleteAllFwdStateEntries @ 0x1C025E83C
 * Callers:
 *     IPsecFwdStateShutdown @ 0x1C025EFD8 (IPsecFwdStateShutdown.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableIteratorCreate @ 0x1C016EE34 (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x1C016EE6C (WfpHashtableIteratorDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C016EE90 (WfpHashtableIteratorGetNext.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C025E8C8 (IPsecDeleteFwdStateEntry.c)
 */

void IPsecDeleteAllFwdStateEntries()
{
  _OWORD v0[3]; // [rsp+20h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v1; // [rsp+60h] [rbp+10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // [rsp+68h] [rbp+18h] BYREF

  v2 = 0LL;
  *(_WORD *)&v1.OldIrql = 0;
  v1.Flags = 0;
  memset(v0, 0, sizeof(v0));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v1);
  WfpHashtableIteratorCreate(&gIPsecFwdStateTable, (__int64)v0);
  while ( WfpHashtableIteratorGetNext((__int64)v0, &v2) )
    IPsecDeleteFwdStateEntry(v2, 1LL);
  WfpHashtableIteratorDestroy((__int64)v0);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v1);
}
