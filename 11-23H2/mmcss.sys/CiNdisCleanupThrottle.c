/*
 * XREFs of CiNdisCleanupThrottle
 * Callers:
 *     CsTerminate
 * Callees:
 *     CiAcquireThreadCountLock
 *     CiReleaseThreadCountLock
 */

void CiNdisCleanupThrottle()
{
  char v0; // [rsp+40h] [rbp+8h] BYREF

  if ( CiNdisThrottleWorkItem )
  {
    CiAcquireThreadCountLock();
    v0 = CiNdisThrottleInProgress;
    CiReleaseThreadCountLock();
    if ( v0 )
    {
      ExBlockOnAddressPushLock(
        (__int64)&CiNdisThrottleInProgressPushLock,
        (__int64)&CiNdisThrottleInProgress,
        (__int64)&v0,
        1LL,
        0LL);
      CiAcquireThreadCountLock();
      CiReleaseThreadCountLock();
    }
    IoFreeWorkItem(CiNdisThrottleWorkItem);
    CiNdisThrottleWorkItem = 0LL;
    if ( CiNdisDeviceHandle )
    {
      ZwClose(CiNdisDeviceHandle);
      CiNdisDeviceHandle = 0LL;
    }
  }
}
