/*
 * XREFs of IPSecAcquireWriteLockItomIfdb @ 0x1C019A214
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C0258DCC (IPSecDestroyItomIfdb.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
