/*
 * XREFs of WfpAleInitializeAuthorizationEngine @ 0x1C00B74C0
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleAuthTelemetryInit @ 0x1C00B8228 (WfpAleAuthTelemetryInit.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00B97AC (WfpCreatePerProcessorLookasideList.c)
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
LABEL_6:
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v1, (int)v4, v0);
    if ( !PerProcessorLookasideList )
      return PerProcessorLookasideList;
LABEL_10:
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeAuthorizationEngine");
    return PerProcessorLookasideList;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                336LL,
                                1432710209,
                                0,
                                &authorizeContextPPLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  LOWORD(v5) = 0;
  v0 = WfpCreatePerProcessorLookasideList(0LL, 0LL, 0LL, 24LL, 1768254529, v5, &gEdgeIFPPLookasideList);
  if ( v0 )
  {
    v4 = "AleFlowManagementStartup";
    goto LABEL_6;
  }
  WfpAleAuthTelemetryInit();
  return PerProcessorLookasideList;
}
