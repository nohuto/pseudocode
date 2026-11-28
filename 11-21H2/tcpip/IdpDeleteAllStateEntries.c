/*
 * XREFs of IdpDeleteAllStateEntries @ 0x1C026888C
 * Callers:
 *     IdpStateShutdown @ 0x1C0268B04 (IdpStateShutdown.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0269C88 (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableIteratorCreate @ 0x1C016EE34 (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x1C016EE6C (WfpHashtableIteratorDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C016EE90 (WfpHashtableIteratorGetNext.c)
 *     IdpDeleteStateEntry @ 0x1C0268914 (IdpDeleteStateEntry.c)
 */

void IdpDeleteAllStateEntries()
{
  _OWORD v0[3]; // [rsp+20h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v1; // [rsp+60h] [rbp+10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // [rsp+68h] [rbp+18h] BYREF

  v2 = 0LL;
  *(_WORD *)&v1.OldIrql = 0;
  v1.Flags = 0;
  memset(v0, 0, sizeof(v0));
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v1);
  WfpHashtableIteratorCreate(&gIdpStateTable, (__int64)v0);
  while ( WfpHashtableIteratorGetNext((__int64)v0, &v2) )
    IdpDeleteStateEntry(v2);
  WfpHashtableIteratorDestroy((__int64)v0);
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, &v1);
}
