/*
 * XREFs of DriverEntry
 * Callers:
 *     FxDriverEntryWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Counter_Register
 *     InitializeTelemetryAssertsKMByDriverObject
 *     McGenEventRegister_EtwRegister
 *     memset
 *     SleepstudyHelper_Initialize
 *     TraceLoggingRegister_EtwRegister_EtwSetInformation
 *     wil_InitializeFeatureStaging
 *     wil_UninitializeFeatureStaging
 *     WppCleanupKm
 *     WppInitKm
 *     WppLoadTracingSupport
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v4; // ebx
  KSPIN_LOCK *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  ULONG ReturnLength; // [rsp+40h] [rbp-C0h] BYREF
  __int64 SystemInformation; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v12[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+68h] [rbp-98h]
  int v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+74h] [rbp-8Ch]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v17[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v18; // [rsp+98h] [rbp-68h]
  int v19; // [rsp+A0h] [rbp-60h]
  int v20; // [rsp+A4h] [rbp-5Ch]
  __int128 v21; // [rsp+A8h] [rbp-58h]
  void *v22; // [rsp+B8h] [rbp-48h]
  RECORDER_CONFIGURE_PARAMS ConfigureParams; // [rsp+C0h] [rbp-40h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+D0h] [rbp-30h] BYREF

  g_UsbXhciDriverObject = DriverObject;
  ReturnLength = 0;
  v11 = 0LL;
  HIDWORD(v17[0]) = 0;
  v18 = 0LL;
  HIDWORD(v12[0]) = 0;
  v13 = 0LL;
  DestinationString = 0LL;
  v14 = 0;
  ConfigureParams = 0LL;
  v21 = 0LL;
  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultNonPagedPoolType = 512;
    ExDefaultMdlProtection = 0x40000000;
  }
  wil_InitializeFeatureStaging();
  RtlInitUnicodeString(&DestinationString, L"KseQueryDeviceFlags");
  g_KseQueryDeviceFlags = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"IoTryQueueWorkItem");
  g_IoTryQueueWorkItem = MmGetSystemRoutineAddress(&DestinationString);
  unk_1C00668E8 = &WPP_ThisDir_CTLGUID_USBXHCI;
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_1C00668F0 = 0LL;
  unk_1C0066900 = 0LL;
  unk_1C0066908 = 1LL;
  unk_1C0066920 = 0LL;
  unk_1C0066928 = 0;
  WppLoadTracingSupport();
  unk_1C0066900 = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  ConfigureParams.Size = 16;
  ConfigureParams.UseTimeStamp = WppRecorderUseDefault;
  ConfigureParams.PreciseTimeStamp = WppRecorderUseDefault;
  ConfigureParams.CreateDefaultLog = 0;
  imp_WppRecorderConfigure(WPP_GLOBAL_Control, &ConfigureParams);
  v22 = off_1C0065220;
  v17[1] = DriverCleanup;
  v17[0] = 56LL;
  v12[1] = Controller_WdfEvtDeviceAdd;
  v18 = 0LL;
  v21 = 0LL;
  v19 = 1;
  v20 = 1;
  v12[0] = 32LL;
  v13 = 0LL;
  v14 = 0;
  v15 = 1464027224;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01023 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         v17,
         v12,
         &v11);
  if ( v4 >= 0 )
  {
    v5 = (KSPIN_LOCK *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                         WdfDriverGlobals,
                         v11,
                         off_1C0065220);
    g_WdfDriverUsbXhciContext = v5;
    v5[1] = (KSPIN_LOCK)v5;
    *v5 = (KSPIN_LOCK)v5;
    KeInitializeSpinLock(v5 + 2);
    *((_DWORD *)g_WdfDriverUsbXhciContext + 6) = 0;
    SystemInformation = 8LL;
    v4 = ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength);
    if ( v4 >= 0 && (SystemInformation & 0x200000000LL) != 0 )
    {
      *((_BYTE *)g_WdfDriverUsbXhciContext + 28) = 1;
    }
    else
    {
      v4 = 0;
      *((_BYTE *)g_WdfDriverUsbXhciContext + 28) = 0;
    }
    imp_WppRecorderGetTriageInfo(WPP_GLOBAL_Control, &g_UsbXhci_WppTriage_Info);
    dword_1C00654C8 = g_UsbXhci_WppTriage_Info.WppAutoLogHeaderSize;
    dword_1C00654CC = unk_1C0066948;
    dword_1C00654D0 = unk_1C006694C;
    dword_1C00654D4 = unk_1C0066944;
    dword_1C00654D8 = unk_1C0066950;
    qword_1C00654F0 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 3448))(WdfDriverGlobals);
    InitializeTelemetryAssertsKMByDriverObject(DriverObject);
    McGenEventRegister_EtwRegister(v7, v6, &MS_USBXHCI_ETW_PROVIDER_Context, &MS_USBXHCI_ETW_PROVIDER_Context);
    SleepstudyHelper_Initialize((_QWORD *)g_WdfDriverUsbXhciContext + 4, (__int64)DriverObject);
    EtwSetInformation(
      MS_USBXHCI_ETW_PROVIDER_Context,
      EventProviderSetTraits,
      &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
      (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
    TraceLoggingRegister_EtwRegister_EtwSetInformation((char *)&dword_1C0065748);
    Counter_Register();
  }
  else
  {
    WppCleanupKm(DriverObject);
    wil_UninitializeFeatureStaging();
  }
  return v4;
}
