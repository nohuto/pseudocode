/*
 * XREFs of IPSecReleaseWriteLockItomIfdb
 * Callers:
 *     IPSecDestroyItomIfdb
 * Callees:
 *     WfpReleaseFastWriteLock
 */

void __fastcall IPSecReleaseWriteLockItomIfdb(_LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, a1);
}
