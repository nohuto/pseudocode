/*
 * XREFs of PopRecordLidStateWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopOkayToQueueNextWorkItem
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 */

void PopRecordLidStateWorker()
{
  char v0; // bl

  PopOkayToQueueNextWorkItem((__int64)&PopRecordLidStateWorkItem);
  if ( !PopErrataReportingIncorrectLidState )
  {
    PopAcquirePolicyLock();
    v0 = PopLidOpened != 0 ? 0x40 : 0;
    PopReleasePolicyLock();
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
    BYTE11(PopBsdPowerTransition) = v0 | BYTE11(PopBsdPowerTransition) & 0x3F;
    dword_140C3A0CC = BYTE11(PopBsdPowerTransition) >> 6;
    PopBsdHandleRequest(1);
    PopReleaseRwLock(&PopBsdUpdateLock);
  }
}
