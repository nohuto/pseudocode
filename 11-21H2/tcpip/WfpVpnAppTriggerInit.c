/*
 * XREFs of WfpVpnAppTriggerInit @ 0x1C00BAB40
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateFastRWLock @ 0x1C00BB23C (WfpCreateFastRWLock.c)
 *     WfpVpnCalloutInit @ 0x1C00BBA84 (WfpVpnCalloutInit.c)
 *     WfpVpnCalloutUninit @ 0x1C0160234 (WfpVpnCalloutUninit.c)
 */

__int64 WfpVpnAppTriggerInit()
{
  char v0; // di
  __int64 FastRWLock; // rbx
  int v2; // eax
  __int64 v3; // rcx

  v0 = 0;
  FastRWLock = WfpCreateFastRWLock(&appSidTableLock);
  if ( !FastRWLock )
  {
    FastRWLock = WfpCreateFastRWLock(&filePathTableLock);
    if ( !FastRWLock )
    {
      FastRWLock = WfpCreateFastRWLock(&vpnTriggerLock);
      if ( !FastRWLock )
      {
        FastRWLock = WfpCreateFastRWLock(&Lock);
        if ( !FastRWLock )
        {
          v2 = NetioInitializeWorkQueue(&appTriggerWorkQueue, WfpAppTriggerWorkQueueRoutine, 0LL, TcpipDeviceObject);
          if ( !v2 )
          {
            v0 = 1;
            FastRWLock = WfpVpnCalloutInit();
            if ( FastRWLock )
            {
LABEL_13:
              NetioShutdownWorkQueue(&appTriggerWorkQueue);
              return FastRWLock;
            }
            v2 = FwpmBfeStateSubscribeChangesWithoutDevice0(
                   WfpVpnAppTriggerBfeStateChangeCallback,
                   0LL,
                   &bfeChangeHandle);
            if ( !v2 )
            {
              workItemRef = 2;
              KeInitializeEvent(&shutDownEvent, NotificationEvent, 0);
              nrptIdleTime.QuadPart = -3000000000LL;
              KeInitializeDpc(&Dpc, WfpVpnDisconnectDebounceDpcHandler, 0LL);
              KeInitializeTimer(&Timer);
              dword_1C021ABC0 = 2;
              vpnAppTriggerModuleStarted = 1;
              return FastRWLock;
            }
          }
          FastRWLock = WfpReportSysErrorAsNtStatus(v3, (int)"WfpVpnAppTriggerInit", v2);
          if ( FastRWLock && v0 )
          {
            WfpVpnCalloutUninit();
            goto LABEL_13;
          }
        }
      }
    }
  }
  return FastRWLock;
}
