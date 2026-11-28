/*
 * XREFs of WfpAleInitializeAuthorizationEngine @ 0x1C00C4398
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00C5CB0 (WfpCreatePerProcessorLookasideList.c)
 *     WfpAleAuthTelemetryInit @ 0x1C00C6080 (WfpAleAuthTelemetryInit.c)
 */

__int64 WfpAleInitializeAuthorizationEngine()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 PerProcessorLookasideList; // rbx
  const char *v4; // rdx
  int v5; // [rsp+28h] [rbp-20h]

  v0 = NetioInitializeWorkQueue(&abortConnectionWorkQueue, AleAbortConnectionWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v0 )
  {
    v4 = "WfpAleInitializeSecurityTracking";
  }
  else
  {
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0LL,
                                  0LL,
                                  0LL,
                                  336LL,
                                  1432710209,
                                  0,
                                  &authorizeContextPPLookasideList);
    if ( PerProcessorLookasideList )
      goto LABEL_6;
    LOWORD(v5) = 0;
    v0 = WfpCreatePerProcessorLookasideList(0LL, 0LL, 0LL, 24LL, 1768254529, v5, &gEdgeIFPPLookasideList);
    if ( !v0 )
    {
      WfpAleAuthTelemetryInit();
      return PerProcessorLookasideList;
    }
    v4 = "AleFlowManagementStartup";
  }
  PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v1, (int)v4, v0);
LABEL_6:
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeAuthorizationEngine");
  return PerProcessorLookasideList;
}
