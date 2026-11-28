/*
 * XREFs of WfpAleUninitialize @ 0x1C0163C2C
 * Callers:
 *     InetStartInspectModule @ 0x1C00C1B80 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x1C013E3D0 (InetStopInspectModule.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 *     AleShutdownMasterHashTable @ 0x1C0163B90 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x1C01641CC (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C01689A0 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0169EC8 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C016A5B0 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C016B5DC (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016EB78 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeTupleState @ 0x1C0170F90 (WfpAleUninitializeTupleState.c)
 *     WfpAlepCalloutsUnregister @ 0x1C0171E04 (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C0173960 (WfpAleUninitializeProcessNotification.c)
 *     WfpRegNotifyDestroy @ 0x1C017D65C (WfpRegNotifyDestroy.c)
 *     TraceLoggingUnregister_EtwUnregister @ 0x1C024B3CC (TraceLoggingUnregister_EtwUnregister.c)
 *     TlgUnregisterAggregateProvider @ 0x1C02556B4 (TlgUnregisterAggregateProvider.c)
 */

__int64 WfpAleUninitialize()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  while ( gAleASyncCount )
  {
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(1, 0, &Interval);
  }
  WfpAleUninitializeTupleState();
  WfpAleUninitializeAuthorizationEngine();
  NetioShutdownWorkQueue(&notificationWorkQueue);
  WfpAleUninitializeProcessNotification();
  WfpVpnAppTriggerUninit();
  WfpAleUninitializeEndpointHandleTable();
  WfpAleUninitializeEndpoints();
  PplDestroyLookasideList((char *)V4AddressLookasideList, 0x34616C41u);
  PplDestroyLookasideList((char *)V6AddressLookasideList, 0x36616C41u);
  PplDestroyLookasideList((char *)RemoteEndpointLookasideList, 0x44656C41u);
  WfpAleUninitializeRemoteEndpointPartition();
  WfpAleUninitializePeerManagement();
  PplDestroyLookasideList((char *)credentialInformationPPLookasideList, 0x69436C41u);
  PplDestroyLookasideList((char *)processTableLookasideList, 0x70656C41u);
  NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
  _InterlockedExchange(&tokenTableInitialized, 0);
  KfdAleUninitializeFlowHandles();
  WfpAlepCalloutsUnregister(20LL);
  FwpsInjectionHandleDestroy0(gNonTCPRedirectionInjectionHandle);
  WfpRegNotifyDestroy(gAleRegNotifyHandle, 1LL);
  AleShutdownMasterHashTable();
  if ( gNdisGenericObject )
    NdisFreeGenericObject((PNDIS_GENERIC_OBJECT)gNdisGenericObject);
  if ( SecondaryAppMetaDataSoSecurityDescriptor )
    ExFreePoolWithTag(SecondaryAppMetaDataSoSecurityDescriptor, 0x6D536C41u);
  SecondaryAppMetaDataSoSecurityDescriptor = 0LL;
  TlgUnregisterAggregateProvider(&dword_1C021B840);
  return TraceLoggingUnregister_EtwUnregister(&dword_1C021B808);
}
