/*
 * XREFs of WfpAleUninitialize
 * Callers:
 *     InetStartInspectModule
 *     InetStopInspectModule
 * Callees:
 *     AleShutdownMasterHashTable
 *     PplDestroyLookasideList
 *     TlgUnregisterAggregateProvider
 *     TraceLoggingUnregister_EtwUnregister
 *     WfpAlepCalloutsUnregister
 *     WfpAleUninitializeAuthorizationEngine
 *     WfpAleUninitializeEndpointHandleTable
 *     WfpAleUninitializeEndpoints
 *     WfpAleUninitializePeerManagement
 *     WfpAleUninitializeProcessNotification
 *     WfpAleUninitializeRemoteEndpointPartition
 *     WfpAleUninitializeTupleState
 *     WfpRegNotifyDestroy
 *     WfpVpnAppTriggerUninit
 */

NTSTATUS WfpAleUninitialize()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  while ( gAleASyncCount )
  {
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(1, 0, &Interval);
  }
  WfpAleUninitializeTupleState();
  WfpAleUninitializeAuthorizationEngine();
  NetioShutdownWorkQueue((__int64)&notificationWorkQueue);
  WfpAleUninitializeProcessNotification();
  WfpVpnAppTriggerUninit();
  WfpAleUninitializeEndpointHandleTable();
  WfpAleUninitializeEndpoints();
  PplDestroyLookasideList((char *)V4AddressLookasideList, '4alA');
  PplDestroyLookasideList((char *)V6AddressLookasideList, '6alA');
  PplDestroyLookasideList((char *)RemoteEndpointLookasideList, 'DelA');
  WfpAleUninitializeRemoteEndpointPartition();
  WfpAleUninitializePeerManagement();
  PplDestroyLookasideList((char *)credentialInformationPPLookasideList, 'iClA');
  PplDestroyLookasideList((char *)processTableLookasideList, 'pelA');
  NetioShutdownWorkQueue((__int64)&tokenCleanupWorkQueue);
  _InterlockedExchange(&tokenTableInitialized, 0);
  KfdAleUninitializeFlowHandles();
  WfpAlepCalloutsUnregister(20LL);
  FwpsInjectionHandleDestroy0(gNonTCPRedirectionInjectionHandle);
  WfpRegNotifyDestroy((HANDLE *)gAleRegNotifyHandle, 1);
  AleShutdownMasterHashTable();
  if ( gNdisGenericObject )
  {
    NdisFreeGenericObject((PNDIS_GENERIC_OBJECT)gNdisGenericObject);
  }
  if ( SecondaryAppMetaDataSoSecurityDescriptor )
  {
    ExFreePoolWithTag(SecondaryAppMetaDataSoSecurityDescriptor, 'mSlA');
  }
  SecondaryAppMetaDataSoSecurityDescriptor = 0LL;
  TlgUnregisterAggregateProvider((__int64)&dword_1C021B840);
  return TraceLoggingUnregister_EtwUnregister((__int64)&dword_1C021B808);
}
