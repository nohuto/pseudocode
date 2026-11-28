/*
 * XREFs of WfpAleInitialize @ 0x1C00C267C
 * Callers:
 *     InetStartInspectModule @ 0x1C00C1250 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpAleInitializeRegistryConfig @ 0x1C00C1C94 (WfpAleInitializeRegistryConfig.c)
 *     WfpAleInitializeProcessNotification @ 0x1C00C2128 (WfpAleInitializeProcessNotification.c)
 *     WfpAlepCalloutsRegister @ 0x1C00C228C (WfpAlepCalloutsRegister.c)
 *     WfpAleInitializeTupleState @ 0x1C00C23EC (WfpAleInitializeTupleState.c)
 *     WfpAleInitializeCredentialTable @ 0x1C00C2924 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeTokenTable @ 0x1C00C2A5C (WfpAleInitializeTokenTable.c)
 *     WfpAleInitializeProcessTable @ 0x1C00C2AB8 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeNotifications @ 0x1C00C2B10 (WfpAleInitializeNotifications.c)
 *     AleInitMasterHashTable @ 0x1C00C2B6C (AleInitMasterHashTable.c)
 *     WfpVpnAppTriggerInit @ 0x1C00C2E60 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00C2FD8 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C00C3A68 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeEndpoints @ 0x1C00C4390 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00C446C (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00C4D68 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00C5064 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x1C00D10E4 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 *     AleShutdownMasterHashTable @ 0x1C0162F20 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeRegistryConfig @ 0x1C0163134 (WfpAleUninitializeRegistryConfig.c)
 *     WfpAleUninitializeEndpoints @ 0x1C016355C (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0167D30 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0169258 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C0169940 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C016A96C (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016DF08 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeCallouts @ 0x1C0170FFC (WfpAleUninitializeCallouts.c)
 *     WfpAleUninitializeTokenTable @ 0x1C017182C (WfpAleUninitializeTokenTable.c)
 *     WfpAleUninitializeProcessTable @ 0x1C01719F0 (WfpAleUninitializeProcessTable.c)
 *     WfpAleUninitializeCredentialTable @ 0x1C0171C40 (WfpAleUninitializeCredentialTable.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C0172CF0 (WfpAleUninitializeProcessNotification.c)
 *     WfpShutdownFastRWLockModule @ 0x1C017C974 (WfpShutdownFastRWLockModule.c)
 *     TlgRegisterAggregateProvider @ 0x1C0247BE0 (TlgRegisterAggregateProvider.c)
 *     TraceLoggingRegister_EtwRegister_EtwSetInformation @ 0x1C024A3B0 (TraceLoggingRegister_EtwRegister_EtwSetInformation.c)
 *     TraceLoggingUnregister_EtwUnregister @ 0x1C024A3CC (TraceLoggingUnregister_EtwUnregister.c)
 *     TlgUnregisterAggregateProvider @ 0x1C02546B4 (TlgUnregisterAggregateProvider.c)
 */

__int64 WfpAleInitialize()
{
  __int64 inited; // rbx
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  TlgRegisterAggregateProvider(&dword_1C021A840);
  TraceLoggingRegister_EtwRegister_EtwSetInformation(&dword_1C021A808);
  inited = 0LL;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 0x6F676E57u, 0);
  if ( !gNdisGenericObject )
    inited = WfpReportSysErrorAsNtStatus(v1, (int)"NdisAllocateGenericObject", -1073741801);
  if ( inited )
  {
    WfpReportError(inited, (int)"WfpInitFastRWLockModule");
  }
  else
  {
    inited = AleInitMasterHashTable();
    if ( !inited )
    {
      inited = WfpAleInitializeRegistryConfig();
      if ( !inited )
      {
        v2 = WfpAlepCalloutsRegister();
        LODWORD(inited) = v2;
        if ( v2 )
        {
          WfpReportError(v2, (int)"WfpAleInitializeCallouts");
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
                            inited = WfpAleInitializeProcessNotification(v3);
                            if ( !inited )
                            {
                              inited = WfpAleInitializeNotifications();
                              if ( !inited )
                              {
                                v4 = WfpAleInitializeRemoteEndpointTracking();
                                LODWORD(inited) = v4;
                                if ( v4 )
                                {
                                  WfpReportError(v4, (int)"WfpAleInitializeStatefulFiltering");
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
                                      MmIsVerifierEnabled(&gVerifierFlags);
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
  TlgUnregisterAggregateProvider(&dword_1C021A840);
  TraceLoggingUnregister_EtwUnregister(&dword_1C021A808);
  return (unsigned int)inited;
}
