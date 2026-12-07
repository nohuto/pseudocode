/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     __security_check_cookie
 *     FlCleanup
 *     FlStartup
 *     GetPortTrackerMode
 *     GetProductType
 *     GetWcosLoopbackSupportedValue
 *     InitializeMemoryUsageTracking
 *     InitializeTelemetryAssertsKMByDriverObject
 *     IpsLbStartup
 *     IsSystemRunningAsVailGuest
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     NlCleanup
 *     NlStartup
 *     PktMonClientInitialize
 *     PktMonClientUninitialize
 *     TcpipPcwCleanup
 *     TcpipPcwStartup
 *     TcpipPowerStartup
 *     TcpipStartTrace
 *     TcpipStopTrace
 *     TlCleanup
 *     TlgRegisterAggregateProvider
 *     TlStartup
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     wil_InitializeFeatureStaging
 *     WppCleanupKm
 *     WppInitKm
 *     WppLoadTracingSupport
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
  _KEVENT Event; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD DestinationString[3]; // [rsp+70h] [rbp-98h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-80h] BYREF
  _BYTE VersionInformation[284]; // [rsp+98h] [rbp-70h] BYREF

  memset(VersionInformation, 0, sizeof(VersionInformation));
  started = wil_InitializeFeatureStaging();
  if ( started < 0 )
  {
    goto LABEL_43;
  }
  CurrentProcess = PsGetCurrentProcess(v3);
  TcpipDriverObject = (PDEVICE_OBJECT)DriverObject;
  TcpipSystemProcess = CurrentProcess;
  KeInitializeMutex(&Mutex, 0);
  TcpipIsVailGuest = IsSystemRunningAsVailGuest();
  TcpipProductType = GetProductType();
  TcpipPortTrackerMode[0] = GetPortTrackerMode();
  NetioSetTriageBlock(1LL, (__int64)&TcpipGlobalTriageBlock);
  InitializeTelemetryAssertsKMByDriverObject(DriverObject);
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
  {
    TcpipIsServerSKU = 1;
  }
  started = TcpipStartTrace(v7, v6);
  if ( started < 0 )
  {
    goto LABEL_43;
  }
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
    if ( started < 0
      || (started = IoCreateDevice(DriverObject, 0, 0LL, FILE_DEVICE_NETWORK, 0, 0, &TcpipDeviceObject), started < 0) )
    {
LABEL_40:
      TcpipPcwCleanup();
      goto LABEL_41;
    }
    KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
    started = NetioRegisterProcessorAddCallback((__int64)&unk_1C0224BD8, (__int64)TcpipProcessorAddCallback, 0LL);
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
      NetioUnRegisterProcessorAddCallback((__int64)&unk_1C0224BD8);
      goto LABEL_39;
    }
    *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
    unk_1C02226A8 = &WPP_ThisDir_CTLGUID_NETIO;
    unk_1C02226B0 = 0LL;
    unk_1C02226C0 = 0LL;
    unk_1C02226C8 = 1LL;
    WppLoadTracingSupport();
    unk_1C02226C0 = 0LL;
    WppInitKm();
    v8 = RtlInvokeStartRoutines((__int64)&RssStartStopRoutines, 5LL, (__int64)&RssStartedModules);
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
        if ( DeviceObjectPointer == STATUS_PENDING )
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
          DeviceObjectPointer = STATUS_NOT_IMPLEMENTED;
        }
        if ( DeviceObjectPointer >= 0 )
        {
          goto LABEL_14;
        }
      }
      else
      {
        DeviceObjectPointer = STATUS_INSUFFICIENT_RESOURCES;
      }
      ObfDereferenceObject(TcpAllocHooksFileObject);
      TcpAllocHooksFileObject = 0LL;
      TcpAllocHooksDeviceObject = 0LL;
    }
LABEL_14:
    if ( (unk_1C022270D & 2) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_ALLOC_HOOKS_SETUP,
        &MICROSOFT_TCPIP_PROVIDER,
        DeviceObjectPointer);
    }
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
            TlgRegisterAggregateProvider((char *)&dword_1C021B798);
            TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C021B7D0, 0LL, 0LL);
            if ( IsSystemRunningAsVailGuest() )
            {
              Event.Header.Lock = 0;
              if ( (int)GetWcosLoopbackSupportedValue(L"\\Registry\\Machine\\Devices\\Networking\\Tcpip\\", &Event) < 0 )
              {
                GetWcosLoopbackSupportedValue(
                  L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
                  &Event);
              }
              if ( Event.Header.Lock == 1 )
              {
                IpsLbStartup();
              }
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
    RtlInvokeStopRoutines((__int64)&RssStartStopRoutines, 5LL, (__int64)&RssStartedModules);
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
