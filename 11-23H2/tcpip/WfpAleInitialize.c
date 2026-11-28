/*
 * XREFs of WfpAleInitialize @ 0x1C00C2FAC
 * Callers:
 *     InetStartInspectModule @ 0x1C00C1B80 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpAleInitializeRegistryConfig @ 0x1C00C25C4 (WfpAleInitializeRegistryConfig.c)
 *     WfpAleInitializeProcessNotification @ 0x1C00C2A58 (WfpAleInitializeProcessNotification.c)
 *     WfpAlepCalloutsRegister @ 0x1C00C2BBC (WfpAlepCalloutsRegister.c)
 *     WfpAleInitializeTupleState @ 0x1C00C2D1C (WfpAleInitializeTupleState.c)
 *     WfpAleInitializeCredentialTable @ 0x1C00C3254 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeTokenTable @ 0x1C00C338C (WfpAleInitializeTokenTable.c)
 *     WfpAleInitializeProcessTable @ 0x1C00C33E8 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeNotifications @ 0x1C00C3440 (WfpAleInitializeNotifications.c)
 *     AleInitMasterHashTable @ 0x1C00C349C (AleInitMasterHashTable.c)
 *     WfpVpnAppTriggerInit @ 0x1C00C3790 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00C3908 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C00C4398 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeEndpoints @ 0x1C00C4CC0 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00C4D9C (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00C5698 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00C5994 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x1C00D1A14 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     PplDestroyLookasideList @ 0x1C013E828 (PplDestroyLookasideList.c)
 *     AleShutdownMasterHashTable @ 0x1C0163B90 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeRegistryConfig @ 0x1C0163DA4 (WfpAleUninitializeRegistryConfig.c)
 *     WfpAleUninitializeEndpoints @ 0x1C01641CC (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C01689A0 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0169EC8 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C016A5B0 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C016B5DC (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016EB78 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeCallouts @ 0x1C0171C6C (WfpAleUninitializeCallouts.c)
 *     WfpAleUninitializeTokenTable @ 0x1C017249C (WfpAleUninitializeTokenTable.c)
 *     WfpAleUninitializeProcessTable @ 0x1C0172660 (WfpAleUninitializeProcessTable.c)
 *     WfpAleUninitializeCredentialTable @ 0x1C01728B0 (WfpAleUninitializeCredentialTable.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C0173960 (WfpAleUninitializeProcessNotification.c)
 *     WfpShutdownFastRWLockModule @ 0x1C017D634 (WfpShutdownFastRWLockModule.c)
 *     TlgRegisterAggregateProvider @ 0x1C0248BE0 (TlgRegisterAggregateProvider.c)
 *     TraceLoggingRegister_EtwRegister_EtwSetInformation @ 0x1C024B3B0 (TraceLoggingRegister_EtwRegister_EtwSetInformation.c)
 *     TraceLoggingUnregister_EtwUnregister @ 0x1C024B3CC (TraceLoggingUnregister_EtwUnregister.c)
 *     TlgUnregisterAggregateProvider @ 0x1C02556B4 (TlgUnregisterAggregateProvider.c)
 */

__int64 WfpAleInitialize()
{
  __int64 inited; // rbx
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  TlgRegisterAggregateProvider(&dword_1C021B840);
  TraceLoggingRegister_EtwRegister_EtwSetInformation(&dword_1C021B808);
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
  TlgUnregisterAggregateProvider(&dword_1C021B840);
  TraceLoggingUnregister_EtwUnregister(&dword_1C021B808);
  return (unsigned int)inited;
}
