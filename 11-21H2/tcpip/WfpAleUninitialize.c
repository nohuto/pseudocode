/*
 * XREFs of WfpAleUninitialize @ 0x1C0153F7C
 * Callers:
 *     InetStartInspectModule @ 0x1C00B5B90 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x1C0129DA0 (InetStopInspectModule.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 *     AleShutdownMasterHashTable @ 0x1C0153ED8 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x1C0154728 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C01596BC (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C015AC4C (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C015B334 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C015C514 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C015FC10 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeTupleState @ 0x1C0161F60 (WfpAleUninitializeTupleState.c)
 *     WfpAlepCalloutsUnregister @ 0x1C0162E30 (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C01647DC (WfpAleUninitializeProcessNotification.c)
 *     WfpRegNotifyDestroy @ 0x1C016F1E4 (WfpRegNotifyDestroy.c)
 *     TraceLoggingUnregister_EtwUnregister @ 0x1C02406EC (TraceLoggingUnregister_EtwUnregister.c)
 *     TlgUnregisterAggregateProvider @ 0x1C024A654 (TlgUnregisterAggregateProvider.c)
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
  WfpAlepCalloutsUnregister(18LL);
  FwpsInjectionHandleDestroy0(gNonTCPRedirectionInjectionHandle);
  WfpRegNotifyDestroy(gAleRegNotifyHandle, 1LL);
  AleShutdownMasterHashTable();
  if ( gNdisGenericObject )
    NdisFreeGenericObject((PNDIS_GENERIC_OBJECT)gNdisGenericObject);
  if ( SecondaryAppMetaDataSoSecurityDescriptor )
    ExFreePoolWithTag(SecondaryAppMetaDataSoSecurityDescriptor, 0x6D536C41u);
  SecondaryAppMetaDataSoSecurityDescriptor = 0LL;
  TlgUnregisterAggregateProvider(&dword_1C0211880);
  return TraceLoggingUnregister_EtwUnregister(&dword_1C0211848);
}
