/*
 * XREFs of DriverEntry @ 0x1C027DC5C
 * Callers:
 *     GsDriverEntry @ 0x1C027D010 (GsDriverEntry.c)
 * Callees:
 *     GetPortTrackerMode @ 0x1C00C74B8 (GetPortTrackerMode.c)
 *     IsSystemRunningAsVailGuest @ 0x1C00C76BC (IsSystemRunningAsVailGuest.c)
 *     PktMonClientInitialize @ 0x1C00C7780 (PktMonClientInitialize.c)
 *     TcpipPowerStartup @ 0x1C00C7BA8 (TcpipPowerStartup.c)
 *     GetProductType @ 0x1C00C7D90 (GetProductType.c)
 *     InitializeTelemetryAssertsKMByDriverObject @ 0x1C00C85F8 (InitializeTelemetryAssertsKMByDriverObject.c)
 *     InitializeMemoryUsageTracking @ 0x1C00C8920 (InitializeMemoryUsageTracking.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     GetWcosLoopbackSupportedValue @ 0x1C013C2B0 (GetWcosLoopbackSupportedValue.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013C408 (McTemplateK0q_EtwWriteTransfer.c)
 *     PktMonClientUninitialize @ 0x1C01CCF00 (PktMonClientUninitialize.c)
 *     IpsLbStartup @ 0x1C01D371C (IpsLbStartup.c)
 *     TcpipStartTrace @ 0x1C0248854 (TcpipStartTrace.c)
 *     TlgRegisterAggregateProvider @ 0x1C0248BE0 (TlgRegisterAggregateProvider.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C0248CFC (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     WppInitKm @ 0x1C0249340 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C02493AC (WppLoadTracingSupport.c)
 *     WppCleanupKm @ 0x1C024B3F8 (WppCleanupKm.c)
 *     TcpipStopTrace @ 0x1C024BA68 (TcpipStopTrace.c)
 *     TcpipPcwCleanup @ 0x1C024BAAC (TcpipPcwCleanup.c)
 *     TlCleanup @ 0x1C024BB48 (TlCleanup.c)
 *     NlCleanup @ 0x1C0252AEC (NlCleanup.c)
 *     FlCleanup @ 0x1C02530AC (FlCleanup.c)
 *     NlStartup @ 0x1C027D9EC (NlStartup.c)
 *     FlStartup @ 0x1C027E06C (FlStartup.c)
 *     TlStartup @ 0x1C027E110 (TlStartup.c)
 *     wil_InitializeFeatureStaging @ 0x1C027E1B8 (wil_InitializeFeatureStaging.c)
 *     TcpipPcwStartup @ 0x1C027E2F8 (TcpipPcwStartup.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v3; // rcx
  NTSTATUS started; // ebx
  __int64 CurrentProcess; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  NTSTATUS DeviceObjectPointer; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  _IRP *v13; // rax
  struct _KEVENT Event; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD DestinationString[3]; // [rsp+70h] [rbp-98h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-80h] BYREF
  _BYTE VersionInformation[284]; // [rsp+98h] [rbp-70h] BYREF

  memset(VersionInformation, 0, sizeof(VersionInformation));
  started = wil_InitializeFeatureStaging();
  if ( started < 0 )
    goto LABEL_43;
  CurrentProcess = PsGetCurrentProcess(v3);
  TcpipDriverObject = (PDEVICE_OBJECT)DriverObject;
  TcpipSystemProcess = CurrentProcess;
  KeInitializeMutex(&Mutex, 0);
  TcpipIsVailGuest = IsSystemRunningAsVailGuest();
  TcpipProductType = GetProductType();
  TcpipPortTrackerMode = GetPortTrackerMode();
  NetioSetTriageBlock(1LL, &TcpipGlobalTriageBlock);
  InitializeTelemetryAssertsKMByDriverObject((__int64)DriverObject);
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
    TcpipIsServerSKU = 1;
  started = TcpipStartTrace(v7, v6);
  if ( started < 0 )
    goto LABEL_43;
  started = PktMonClientInitialize();
  if ( started >= 0 )
  {
    started = TcpipPcwStartup();
    if ( started < 0 )
    {
LABEL_41:
      PktMonClientUninitialize();
      goto LABEL_42;
    }
    started = InitializeMemoryUsageTracking();
    if ( started < 0 || (started = IoCreateDevice(DriverObject, 0, 0LL, 0x12u, 0, 0, &TcpipDeviceObject), started < 0) )
    {
LABEL_40:
      TcpipPcwCleanup();
      goto LABEL_41;
    }
    KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
    started = NetioRegisterProcessorAddCallback(&unk_1C0224BD8, TcpipProcessorAddCallback, 0LL);
    if ( started < 0 )
    {
LABEL_39:
      KeReleaseMutex(&Mutex, 0);
      IoDeleteDevice(TcpipDeviceObject);
      goto LABEL_40;
    }
    dword_1C02228B0 = KeQueryActiveProcessorCountEx(0xFFFFu);
    started = NetioInitializeNetBufferListLibrary();
    if ( started < 0 )
    {
LABEL_38:
      NetioUnRegisterProcessorAddCallback(&unk_1C0224BD8);
      goto LABEL_39;
    }
    WPP_MAIN_CB = 0LL;
    qword_1C02226A8 = (__int64)&WPP_ThisDir_CTLGUID_NETIO;
    qword_1C02226B0 = 0LL;
    qword_1C02226C0 = 0LL;
    qword_1C02226C8 = 1LL;
    WppLoadTracingSupport();
    qword_1C02226C0 = 0LL;
    WppInitKm();
    v8 = RtlInvokeStartRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
    RssPagesLocked = 0;
    started = v8;
    if ( v8 < 0 )
    {
LABEL_37:
      WppCleanupKm();
      NetioUnInitializeNetBufferListLibrary();
      goto LABEL_38;
    }
    *(_OWORD *)&DestinationString[1] = 0LL;
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"\\Device\\TcpAllocHooks");
    DeviceObjectPointer = IoGetDeviceObjectPointer(
                            (PUNICODE_STRING)&DestinationString[1],
                            0xC0100000,
                            &TcpAllocHooksFileObject,
                            &TcpAllocHooksDeviceObject);
    if ( DeviceObjectPointer >= 0 )
    {
      DestinationString[0] = 0LL;
      IoStatusBlock = 0LL;
      Event.Header.WaitListHead = 0LL;
      KeInitializeEvent((PRKEVENT)&Event.Header.WaitListHead, NotificationEvent, 0);
      v13 = IoBuildDeviceIoControlRequest(
              0x120000u,
              TcpAllocHooksDeviceObject,
              0LL,
              0,
              &TcpAllocHooksDispatch,
              8u,
              0,
              (PKEVENT)&Event.Header.WaitListHead,
              &IoStatusBlock);
      if ( v13 )
      {
        DeviceObjectPointer = IofCallDriver(TcpAllocHooksDeviceObject, v13);
        if ( DeviceObjectPointer == 259 )
        {
          KeWaitForSingleObject(&Event.Header.WaitListHead, Executive, 0, 0, 0LL);
          DeviceObjectPointer = IoStatusBlock.Status;
        }
        if ( DeviceObjectPointer < 0 )
        {
          TcpAllocHooksDispatch = 0LL;
        }
        else if ( !TcpAllocHooksDispatch )
        {
          DeviceObjectPointer = -1073741822;
        }
        if ( DeviceObjectPointer >= 0 )
          goto LABEL_14;
      }
      else
      {
        DeviceObjectPointer = -1073741670;
      }
      ObfDereferenceObject(TcpAllocHooksFileObject);
      TcpAllocHooksFileObject = 0LL;
      TcpAllocHooksDeviceObject = 0LL;
    }
LABEL_14:
    if ( (byte_1C022270D & 2) != 0 )
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_ALLOC_HOOKS_SETUP,
        &MICROSOFT_TCPIP_PROVIDER,
        DeviceObjectPointer);
    started = TlStartup();
    if ( started >= 0 )
    {
      started = NlStartup(DriverObject, v10, v11);
      if ( started >= 0 )
      {
        started = FlStartup();
        if ( started >= 0 )
        {
          started = TcpipPowerStartup();
          if ( started >= 0 )
          {
            TlgRegisterAggregateProvider(&dword_1C021B798);
            TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C021B7D0, 0LL, 0LL);
            if ( IsSystemRunningAsVailGuest() )
            {
              Event.Header.LockNV = 0;
              if ( (int)GetWcosLoopbackSupportedValue(L"\\Registry\\Machine\\Devices\\Networking\\Tcpip\\", &Event) < 0 )
                GetWcosLoopbackSupportedValue(
                  L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                  &Event);
              if ( Event.Header.LockNV == 1 )
                IpsLbStartup();
            }
            KeReleaseMutex(&Mutex, 0);
            return 0;
          }
          FlCleanup();
        }
        NlCleanup();
      }
      TlCleanup();
    }
    RtlInvokeStopRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
    goto LABEL_37;
  }
LABEL_42:
  TcpipStopTrace();
LABEL_43:
  if ( g_wil_details_featureChangeNotification )
  {
    RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
    g_wil_details_featureChangeNotification = 0LL;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  return started;
}
