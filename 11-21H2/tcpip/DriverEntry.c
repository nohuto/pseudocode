/*
 * XREFs of DriverEntry @ 0x1C0271FBC
 * Callers:
 *     GsDriverEntry @ 0x1C0271010 (GsDriverEntry.c)
 * Callees:
 *     GetPortTrackerModeFromRegistry @ 0x1C00B7CBC (GetPortTrackerModeFromRegistry.c)
 *     IsSystemRunningAsVailGuest @ 0x1C00BD2C4 (IsSystemRunningAsVailGuest.c)
 *     TcpipPowerStartup @ 0x1C00BD37C (TcpipPowerStartup.c)
 *     InitializeMemoryUsageTracking @ 0x1C00BD4BC (InitializeMemoryUsageTracking.c)
 *     InitializeTelemetryAssertsKM @ 0x1C00BD6D0 (InitializeTelemetryAssertsKM.c)
 *     GetProductType @ 0x1C00BD968 (GetProductType.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     Feature_Servicing_DuplicateEntries__private_IsEnabled @ 0x1C00C67F8 (Feature_Servicing_DuplicateEntries__private_IsEnabled.c)
 *     Feature_Servicing_TcpBatchOptimization__private_IsEnabled @ 0x1C00C6860 (Feature_Servicing_TcpBatchOptimization__private_IsEnabled.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     GetWcosLoopbackSupportedValue @ 0x1C0127B60 (GetWcosLoopbackSupportedValue.c)
 *     PktMonClientUninitialize @ 0x1C01C3830 (PktMonClientUninitialize.c)
 *     IpsLbStartup @ 0x1C01C9FBC (IpsLbStartup.c)
 *     wil_UninitializeFeatureStaging @ 0x1C023D0D4 (wil_UninitializeFeatureStaging.c)
 *     TcpipStartTrace @ 0x1C023DC84 (TcpipStartTrace.c)
 *     TlgRegisterAggregateProvider @ 0x1C023E060 (TlgRegisterAggregateProvider.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C023E17C (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     WppInitKm @ 0x1C023EA9C (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C023EB08 (WppLoadTracingSupport.c)
 *     WppCleanupKm @ 0x1C0240718 (WppCleanupKm.c)
 *     TcpipStopTrace @ 0x1C0240A00 (TcpipStopTrace.c)
 *     TcpipPcwCleanup @ 0x1C0240A44 (TcpipPcwCleanup.c)
 *     TlCleanup @ 0x1C0240AE0 (TlCleanup.c)
 *     NlCleanup @ 0x1C024798C (NlCleanup.c)
 *     FlCleanup @ 0x1C0247F28 (FlCleanup.c)
 *     wil_InitializeFeatureStaging @ 0x1C0271078 (wil_InitializeFeatureStaging.c)
 *     NlStartup @ 0x1C0271C88 (NlStartup.c)
 *     FlStartup @ 0x1C027243C (FlStartup.c)
 *     TlStartup @ 0x1C02724E0 (TlStartup.c)
 *     TcpipPcwStartup @ 0x1C0272588 (TcpipPcwStartup.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v4; // rcx
  __int64 CurrentProcess; // rax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  NTSTATUS started; // ebx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  _DWORD v14[4]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD VersionInformation[72]; // [rsp+50h] [rbp-B0h] BYREF

  wil_InitializeFeatureStaging();
  if ( (unsigned int)Feature_Servicing_TcpBatchOptimization__private_IsEnabled() )
    TcpBatchOptimizationFeatureIsEnabled = 1;
  if ( (unsigned int)Feature_Servicing_DuplicateEntries__private_IsEnabled() )
    g_DuplicateEntries_IsEnabled_Cached = 1;
  CurrentProcess = PsGetCurrentProcess(v4);
  TcpipDriverObject = (PDEVICE_OBJECT)DriverObject;
  TcpipSystemProcess = CurrentProcess;
  KeInitializeMutex(&Mutex, 0);
  TcpipIsVailGuest = IsSystemRunningAsVailGuest();
  TcpipProductType = GetProductType();
  v6 = 0;
  if ( ((TcpipProductType - 192) & 0xFFFFFFFD) != 0 )
  {
    v14[0] = 0;
    if ( (int)GetPortTrackerModeFromRegistry(L"\\Registry\\Machine\\Devices\\Networking\\Tcpip\\", v14) >= 0
      || (int)GetPortTrackerModeFromRegistry(
                L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                v14) >= 0 )
    {
      switch ( v14[0] )
      {
        case 1:
          v6 = 2;
          break;
        case 2:
          v6 = 3;
          break;
        case 3:
          v6 = 4;
          break;
      }
    }
  }
  else
  {
    v6 = 1;
  }
  TcpipPortTrackerMode = v6;
  NetioSetTriageBlock(1LL, &TcpipGlobalTriageBlock);
  InitializeTelemetryAssertsKM((const void **)RegistryPath);
  memset(&VersionInformation[1], 0, 0x118uLL);
  VersionInformation[0] = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && BYTE2(VersionInformation[70]) != 1 )
    TcpipIsServerSKU = 1;
  started = TcpipStartTrace(v8, v7);
  if ( started < 0 )
    goto LABEL_40;
  KeInitializeMutex(&PktMonCompMutex, 0);
  qword_1C0213D48 = (__int64)&PktMonCompList;
  PktMonCompList = (__int64)&PktMonCompList;
  PktMonClientNotify.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_TCP_MODULEID;
  qword_1C02191C0 = (__int64)TcpipPktMonRegistrationCallback;
  started = NmrRegisterClient(&PktMonClientNotify, &PktMon, &PktMon);
  if ( started < 0 )
  {
LABEL_39:
    TcpipStopTrace();
LABEL_40:
    wil_UninitializeFeatureStaging();
    return started;
  }
  started = TcpipPcwStartup();
  if ( started < 0 )
  {
LABEL_38:
    PktMonClientUninitialize();
    goto LABEL_39;
  }
  started = InitializeMemoryUsageTracking();
  if ( started < 0 || (started = IoCreateDevice(DriverObject, 0, 0LL, 0x12u, 0, 0, &TcpipDeviceObject), started < 0) )
  {
LABEL_37:
    TcpipPcwCleanup();
    goto LABEL_38;
  }
  KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
  started = NetioRegisterProcessorAddCallback(&unk_1C021AAD8, TcpipProcessorAddCallback, 0LL);
  if ( started < 0 )
  {
LABEL_36:
    KeReleaseMutex(&Mutex, 0);
    IoDeleteDevice(TcpipDeviceObject);
    goto LABEL_37;
  }
  dword_1C0219200 = KeQueryActiveProcessorCountEx(0xFFFFu);
  started = NetioInitializeNetBufferListLibrary();
  if ( started < 0 )
  {
LABEL_35:
    NetioUnRegisterProcessorAddCallback(&unk_1C021AAD8);
    goto LABEL_36;
  }
  WPP_MAIN_CB = 0LL;
  qword_1C0219028 = (__int64)&WPP_ThisDir_CTLGUID_NETIO;
  qword_1C0219030 = 0LL;
  qword_1C0219040 = 0LL;
  qword_1C0219048 = 1LL;
  WppLoadTracingSupport();
  qword_1C0219040 = 0LL;
  WppInitKm();
  v10 = RtlInvokeStartRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
  RssPagesLocked = 0;
  started = v10;
  if ( v10 < 0 )
  {
LABEL_34:
    WppCleanupKm();
    NetioUnInitializeNetBufferListLibrary();
    goto LABEL_35;
  }
  started = TlStartup();
  if ( started < 0 )
  {
LABEL_33:
    RtlInvokeStopRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
    goto LABEL_34;
  }
  started = NlStartup(DriverObject, v11, v12);
  if ( started < 0 )
  {
LABEL_32:
    TlCleanup();
    goto LABEL_33;
  }
  started = FlStartup();
  if ( started < 0 )
  {
LABEL_31:
    NlCleanup();
    goto LABEL_32;
  }
  started = TcpipPowerStartup();
  if ( started < 0 )
  {
    FlCleanup();
    goto LABEL_31;
  }
  TlgRegisterAggregateProvider(&dword_1C02117D8);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C0211810, 0LL, 0LL);
  if ( IsSystemRunningAsVailGuest() )
  {
    v14[0] = 0;
    if ( (int)GetWcosLoopbackSupportedValue(L"\\Registry\\Machine\\Devices\\Networking\\Tcpip\\", v14) < 0 )
      GetWcosLoopbackSupportedValue(L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters", v14);
    if ( v14[0] == 1 )
      IpsLbStartup();
  }
  KeReleaseMutex(&Mutex, 0);
  return 0;
}
