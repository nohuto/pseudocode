/*
 * XREFs of WfpAleInitializeNotifications @ 0x1C00C2B10
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 */

__int64 WfpAleInitializeNotifications()
{
  __int64 v0; // rbx
  int v1; // eax
  __int64 v2; // rcx
  __int64 v4; // rax

  v0 = 0LL;
  v1 = NetioInitializeWorkQueue(&notificationWorkQueue, WfpAlepNotificationWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v1 )
  {
    v4 = WfpReportSysErrorAsNtStatus(v2, (int)"WfpAleInitializeSecurityTracking", v1);
    v0 = v4;
    if ( v4 )
      WfpReportError(v4, (int)"WfpAleInitializeNotifications");
  }
  return v0;
}
