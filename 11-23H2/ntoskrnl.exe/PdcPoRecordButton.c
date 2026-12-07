/*
 * XREFs of PdcPoRecordButton
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

void PdcPoRecordButton()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  *(_QWORD *)&PopBsdPowerTransition = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  PopBsdHandleRequest(1);
  PopReleaseRwLock(&PopBsdUpdateLock);
}
