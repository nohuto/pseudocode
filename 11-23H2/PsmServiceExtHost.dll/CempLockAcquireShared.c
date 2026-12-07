/*
 * XREFs of CempLockAcquireShared
 * Callers:
 *     CrmActivityStart
 * Callees:
 *     <none>
 */

// attributes: thunk
void CempLockAcquireShared(PRTL_SRWLOCK SRWLock)
{
  RtlAcquireSRWLockShared(SRWLock);
}
