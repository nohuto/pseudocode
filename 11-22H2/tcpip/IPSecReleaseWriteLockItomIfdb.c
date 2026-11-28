/*
 * XREFs of IPSecReleaseWriteLockItomIfdb @ 0x1C01A7500
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x1C0263404 (IPSecDestroyItomIfdb.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
