/*
 * XREFs of IPSecReleaseReadLockItomIfdb
 * Callers:
 *     IPSecFindAndRefUpInterface
 * Callees:
 *     WfpReleaseFastWriteLock
 */

void __fastcall IPSecReleaseReadLockItomIfdb(_LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
