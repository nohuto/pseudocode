/*
 * XREFs of WfpAleInitialize @ 0x1C00B6A04
 * Callers:
 *     InetStartInspectModule @ 0x1C00B5B90 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepCalloutsRegister @ 0x1C00B6570 (WfpAlepCalloutsRegister.c)
 *     WfpAleInitializeTokenTable @ 0x1C00B6618 (WfpAleInitializeTokenTable.c)
 *     WfpAleInitializeProcessNotification @ 0x1C00B6674 (WfpAleInitializeProcessNotification.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x1C00B6CD8 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     WfpAleInitializeTupleState @ 0x1C00B6D80 (WfpAleInitializeTupleState.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C00B74C0 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeProcessTable @ 0x1C00B7594 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C00B75EC (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeEndpoints @ 0x1C00B879C (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00B8870 (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00B9020 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00B945C (WfpAleInitializeSecurityTracking.c)
 *     AleInitMasterHashTable @ 0x1C00BA86C (AleInitMasterHashTable.c)
 *     WfpVpnAppTriggerInit @ 0x1C00BAB40 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00BAF84 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeRegistryConfig @ 0x1C00BB774 (WfpAleInitializeRegistryConfig.c)
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 *     AleShutdownMasterHashTable @ 0x1C0153ED8 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeRegistryConfig @ 0x1C01540F4 (WfpAleUninitializeRegistryConfig.c)
 *     WfpAleUninitializeEndpoints @ 0x1C0154728 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C01596BC (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C015AC4C (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C015B334 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C015C514 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C015FC10 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeCallouts @ 0x1C0162C94 (WfpAleUninitializeCallouts.c)
 *     WfpAleUninitializeTokenTable @ 0x1C0163270 (WfpAleUninitializeTokenTable.c)
 *     WfpAleUninitializeProcessTable @ 0x1C016336C (WfpAleUninitializeProcessTable.c)
 *     WfpAleUninitializeCredentialTable @ 0x1C01635F4 (WfpAleUninitializeCredentialTable.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C01647DC (WfpAleUninitializeProcessNotification.c)
 *     WfpShutdownFastRWLockModule @ 0x1C016F1BC (WfpShutdownFastRWLockModule.c)
 *     TlgRegisterAggregateProvider @ 0x1C023E060 (TlgRegisterAggregateProvider.c)
 *     TraceLoggingRegister_EtwRegister_EtwSetInformation @ 0x1C02406D0 (TraceLoggingRegister_EtwRegister_EtwSetInformation.c)
 *     TraceLoggingUnregister_EtwUnregister @ 0x1C02406EC (TraceLoggingUnregister_EtwUnregister.c)
 *     TlgUnregisterAggregateProvider @ 0x1C024A654 (TlgUnregisterAggregateProvider.c)
 */

__int64 WfpAleInitialize()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  __int64 inited; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax

  TlgRegisterAggregateProvider(&dword_1C0211880);
  TraceLoggingRegister_EtwRegister_EtwSetInformation(&dword_1C0211848);
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 0x6F676E57u, 0);
  if ( gNdisGenericObject
    || (v1 = WfpReportSysErrorAsNtStatus(v0, (int)"NdisAllocateGenericObject", -1073741801), LODWORD(inited) = v1, !v1) )
  {
    inited = AleInitMasterHashTable();
    if ( !inited )
    {
      inited = WfpAleInitializeRegistryConfig();
      if ( !inited )
      {
        v3 = WfpAlepCalloutsRegister();
        LODWORD(inited) = v3;
        if ( v3 )
        {
          WfpReportError(v3, (int)"WfpAleInitializeCallouts");
        }
        else
        {
          inited = WfpAleInitializeAuthorizationEngine();
          if ( !inited )
          {
            inited = WfpAleInitializeTokenTable();
            if ( !inited )
            {
              inited = WfpAleInitializeProcessTable();
              if ( !inited )
              {
                inited = WfpAleInitializeCredentialTable();
                if ( !inited )
                {
                  engineData = 0LL;
                  inited = WfpAleInitializePeerManagement();
                  if ( !inited )
                  {
                    inited = WfpAleInitializeEndpointHandleTable();
                    if ( !inited )
                    {
                      inited = WfpAleInitializeEndpoints();
                      if ( !inited )
                      {
                        inited = WfpAleInitializeSecurityTracking();
                        if ( !inited )
                        {
                          inited = WfpVpnAppTriggerInit();
                          if ( !inited )
                          {
                            inited = WfpAleInitializeProcessNotification(v4);
                            if ( !inited )
                            {
                              v5 = NetioInitializeWorkQueue(
                                     &notificationWorkQueue,
                                     WfpAlepNotificationWorkQueueRoutine,
                                     0LL,
                                     TcpipDeviceObject);
                              if ( v5
                                && (v7 = WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleInitializeSecurityTracking", v5),
                                    LODWORD(inited) = v7,
                                    v7) )
                              {
                                WfpReportError(v7, (int)"WfpAleInitializeNotifications");
                              }
                              else
                              {
                                v8 = WfpAleInitializeRemoteEndpointTracking();
                                LODWORD(inited) = v8;
                                if ( v8 )
                                {
                                  WfpReportError(v8, (int)"WfpAleInitializeStatefulFiltering");
                                }
                                else
                                {
                                  inited = KfdAleInitializeFlowHandles();
                                  if ( !inited )
                                  {
                                    inited = WfpAleInitializeTupleState();
                                    if ( !inited )
                                    {
                                      WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor();
                                      return (unsigned int)inited;
                                    }
                                    KfdAleUninitializeFlowHandles();
                                  }
                                  PplDestroyLookasideList(V4AddressLookasideList, 0x34616C41u);
                                  PplDestroyLookasideList(V6AddressLookasideList, 0x36616C41u);
                                  PplDestroyLookasideList(RemoteEndpointLookasideList, 0x44656C41u);
                                  WfpAleUninitializeRemoteEndpointPartition();
                                }
                                NetioShutdownWorkQueue(&notificationWorkQueue);
                              }
                              WfpAleUninitializeProcessNotification();
                            }
                            WfpVpnAppTriggerUninit();
                          }
                        }
                        WfpAleUninitializeEndpoints();
                      }
                      WfpAleUninitializeEndpointHandleTable();
                    }
                    WfpAleUninitializePeerManagement();
                  }
                  WfpAleUninitializeCredentialTable();
                }
                WfpAleUninitializeProcessTable();
              }
              WfpAleUninitializeTokenTable();
            }
            WfpAleUninitializeAuthorizationEngine();
          }
          WfpAleUninitializeCallouts();
        }
        WfpAleUninitializeRegistryConfig();
      }
      AleShutdownMasterHashTable();
    }
    WfpShutdownFastRWLockModule();
  }
  else
  {
    WfpReportError(v1, (int)"WfpInitFastRWLockModule");
  }
  TlgUnregisterAggregateProvider(&dword_1C0211880);
  TraceLoggingUnregister_EtwUnregister(&dword_1C0211848);
  return (unsigned int)inited;
}
