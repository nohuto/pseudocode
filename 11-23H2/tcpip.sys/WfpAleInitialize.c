/*
 * XREFs of WfpAleInitialize
 * Callers:
 *     InetStartInspectModule
 * Callees:
 *     AleInitMasterHashTable
 *     AleShutdownMasterHashTable
 *     PplDestroyLookasideList
 *     TlgRegisterAggregateProvider
 *     TlgUnregisterAggregateProvider
 *     TraceLoggingRegister_EtwRegister_EtwSetInformation
 *     TraceLoggingUnregister_EtwUnregister
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor
 *     WfpAleInitializeAuthorizationEngine
 *     WfpAleInitializeCredentialTable
 *     WfpAleInitializeEndpointHandleTable
 *     WfpAleInitializeEndpoints
 *     WfpAleInitializeNotifications
 *     WfpAleInitializePeerManagement
 *     WfpAleInitializeProcessNotification
 *     WfpAleInitializeProcessTable
 *     WfpAleInitializeRegistryConfig
 *     WfpAleInitializeRemoteEndpointTracking
 *     WfpAleInitializeSecurityTracking
 *     WfpAleInitializeTokenTable
 *     WfpAleInitializeTupleState
 *     WfpAlepCalloutsRegister
 *     WfpAleUninitializeAuthorizationEngine
 *     WfpAleUninitializeCallouts
 *     WfpAleUninitializeCredentialTable
 *     WfpAleUninitializeEndpointHandleTable
 *     WfpAleUninitializeEndpoints
 *     WfpAleUninitializePeerManagement
 *     WfpAleUninitializeProcessNotification
 *     WfpAleUninitializeProcessTable
 *     WfpAleUninitializeRegistryConfig
 *     WfpAleUninitializeRemoteEndpointPartition
 *     WfpAleUninitializeTokenTable
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpShutdownFastRWLockModule
 *     WfpVpnAppTriggerInit
 *     WfpVpnAppTriggerUninit
 */

__int64 WfpAleInitialize()
{
  __int64 v0; // rbx
  __int64 v1; // rcx
  __int64 inited; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax

  TlgRegisterAggregateProvider((char *)&dword_1C021B840);
  TraceLoggingRegister_EtwRegister_EtwSetInformation((char *)&dword_1C021B808);
  v0 = 0LL;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 'ognW', 0);
  if ( !gNdisGenericObject )
  {
    v0 = WfpReportSysErrorAsNtStatus(v1, "NdisAllocateGenericObject", -1073741801);
  }
  if ( v0 )
  {
    WfpReportError(v0, "WfpInitFastRWLockModule");
  }
  else
  {
    inited = AleInitMasterHashTable();
    LODWORD(v0) = inited;
    if ( !inited )
    {
      v3 = WfpAleInitializeRegistryConfig();
      LODWORD(v0) = v3;
      if ( !v3 )
      {
        v4 = WfpAlepCalloutsRegister();
        LODWORD(v0) = v4;
        if ( v4 )
        {
          WfpReportError(v4, "WfpAleInitializeCallouts");
        }
        else
        {
          v5 = WfpAleInitializeAuthorizationEngine();
          LODWORD(v0) = v5;
          if ( !v5 )
          {
            v6 = WfpAleInitializeTokenTable();
            LODWORD(v0) = v6;
            if ( !v6 )
            {
              v7 = WfpAleInitializeProcessTable();
              LODWORD(v0) = v7;
              if ( !v7 )
              {
                v8 = WfpAleInitializeCredentialTable();
                LODWORD(v0) = v8;
                if ( !v8 )
                {
                  engineData = 0LL;
                  v9 = WfpAleInitializePeerManagement();
                  LODWORD(v0) = v9;
                  if ( !v9 )
                  {
                    v10 = WfpAleInitializeEndpointHandleTable();
                    LODWORD(v0) = v10;
                    if ( !v10 )
                    {
                      v11 = WfpAleInitializeEndpoints();
                      LODWORD(v0) = v11;
                      if ( !v11 )
                      {
                        v13 = WfpAleInitializeSecurityTracking(v12);
                        LODWORD(v0) = v13;
                        if ( !v13 )
                        {
                          v14 = WfpVpnAppTriggerInit();
                          LODWORD(v0) = v14;
                          if ( !v14 )
                          {
                            v16 = WfpAleInitializeProcessNotification(v15);
                            LODWORD(v0) = v16;
                            if ( !v16 )
                            {
                              v17 = WfpAleInitializeNotifications();
                              LODWORD(v0) = v17;
                              if ( !v17 )
                              {
                                v18 = WfpAleInitializeRemoteEndpointTracking();
                                LODWORD(v0) = v18;
                                if ( v18 )
                                {
                                  WfpReportError(v18, "WfpAleInitializeStatefulFiltering");
                                }
                                else
                                {
                                  v19 = KfdAleInitializeFlowHandles();
                                  LODWORD(v0) = v19;
                                  if ( !v19 )
                                  {
                                    v0 = WfpAleInitializeTupleState();
                                    if ( !v0 )
                                    {
                                      WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor();
                                      MmIsVerifierEnabled(&gVerifierFlags);
                                      return (unsigned int)v0;
                                    }
                                    KfdAleUninitializeFlowHandles();
                                  }
                                  PplDestroyLookasideList((char *)V4AddressLookasideList, '4alA');
                                  PplDestroyLookasideList((char *)V6AddressLookasideList, '6alA');
                                  PplDestroyLookasideList((char *)RemoteEndpointLookasideList, 'DelA');
                                  WfpAleUninitializeRemoteEndpointPartition();
                                }
                                NetioShutdownWorkQueue((__int64)&notificationWorkQueue);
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
  TlgUnregisterAggregateProvider((__int64)&dword_1C021B840);
  TraceLoggingUnregister_EtwUnregister((__int64)&dword_1C021B808);
  return (unsigned int)v0;
}
