/*
 * XREFs of CempLockReleaseShared
 * Callers:
 *     CrmActivityStart
 * Callees:
 *     <none>
 */

// attributes: thunk
void CempLockReleaseShared(PRTL_SRWLOCK SRWLock)
{
  RtlReleaseSRWLockShared(SRWLock);
}
