/*
 * XREFs of WfpAleInitializeNotifications
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 WfpAleInitializeNotifications()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx
  __int64 v4; // rax

  v0 = 0LL;
  v1 = NetioInitializeWorkQueue(
         (__int64)&notificationWorkQueue,
         (__int64)WfpAlepNotificationWorkQueueRoutine,
         0LL,
         (__int64)TcpipDeviceObject);
  if ( v1 )
  {
    v4 = WfpReportSysErrorAsNtStatus(v2, "WfpAleInitializeSecurityTracking", v1);
    v0 = v4;
    if ( v4 )
    {
      WfpReportError(v4, "WfpAleInitializeNotifications");
    }
  }
  return v0;
}
