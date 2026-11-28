/*
 * XREFs of IPSecAcquireWriteLockItomIfdb @ 0x1C01A7490
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C0263404 (IPSecDestroyItomIfdb.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
