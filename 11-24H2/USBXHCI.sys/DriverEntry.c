/*
 * XREFs of DriverEntry
 * Callers:
 *     FxDriverEntryWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Counter_Register
 *     InitializeTelemetryAssertsKMByDriverObject
 *     McGenEventRegister_EtwRegister
 *     memset
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     wil_InitializeFeatureStaging
 *     wil_UninitializeFeatureStaging
 *     WppCleanupKm
 *     WppInitKm
 *     WppLoadTracingSupport
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  PVOID SystemRoutineAddress; // rax
  int v5; // ebx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rsi
  ULONG ReturnLength; // [rsp+40h] [rbp-C0h] BYREF
  __int64 SystemInformation; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+54h] [rbp-ACh]
  __int64 (__fastcall *v15)(); // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+68h] [rbp-98h]
  int v18; // [rsp+6Ch] [rbp-94h]
  __int64 v19; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  int v21; // [rsp+88h] [rbp-78h] BYREF
  int v22; // [rsp+8Ch] [rbp-74h]
  __int64 (__fastcall *v23)(); // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+A0h] [rbp-60h]
  int v26; // [rsp+A4h] [rbp-5Ch]
  __int128 v27; // [rsp+A8h] [rbp-58h]
  void *v28; // [rsp+B8h] [rbp-48h]
  RECORDER_CONFIGURE_PARAMS ConfigureParams; // [rsp+C0h] [rbp-40h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+D0h] [rbp-30h] BYREF

  g_UsbXhciDriverObject = DriverObject;
  ReturnLength = 0;
  v19 = 0LL;
  v22 = 0;
  v24 = 0LL;
  v14 = 0;
  v16 = 0LL;
  DestinationString = 0LL;
  v17 = 0;
  ConfigureParams = 0LL;
  v27 = 0LL;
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
  SystemRoutineAddress = MmGetSystemRoutineAddress(&DestinationString);
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  g_IoTryQueueWorkItem = SystemRoutineAddress;
  unk_14006FEE8 = &WPP_ThisDir_CTLGUID_USBXHCI;
  unk_14006FEF0 = 0LL;
  unk_14006FF00 = 0LL;
  unk_14006FF08 = 1LL;
  unk_14006FF20 = 0LL;
  unk_14006FF28 = 0;
  WppLoadTracingSupport();
  unk_14006FF00 = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  ConfigureParams.Size = 16;
  ConfigureParams.UseTimeStamp = WppRecorderUseDefault;
  ConfigureParams.PreciseTimeStamp = WppRecorderUseDefault;
  ConfigureParams.CreateDefaultLog = 0;
  imp_WppRecorderConfigure(WPP_GLOBAL_Control, &ConfigureParams);
  v22 = 0;
  v24 = 0LL;
  v27 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      v21 = -1;
    }
    else
    {
      v21 = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    v21 = 56;
  }
  v28 = off_14006F108;
  v23 = DriverCleanup;
  v25 = 1;
  v26 = 1;
  v14 = 0;
  v16 = 0LL;
  v17 = 0;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x18 )
    {
      v13 = -1;
    }
    else
    {
      v13 = *(_DWORD *)(WdfStructures + 192);
    }
  }
  else
  {
    v13 = 32;
  }
  v18 = 1464027224;
  v15 = Controller_WdfEvtDeviceAdd;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, int *, int *, __int64 *))(WdfFunctions_01033 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         &v21,
         &v13,
         &v19);
  if ( v5 >= 0 )
  {
    v6 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     v19,
                     off_14006F108);
    g_WdfDriverUsbXhciContext = (__int64)v6;
    v6[1] = v6;
    *v6 = v6;
    KeInitializeSpinLock(v6 + 2);
    *(_DWORD *)(g_WdfDriverUsbXhciContext + 24) = 0;
    SystemInformation = 8LL;
    v5 = ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength);
    if ( v5 >= 0 && (SystemInformation & 0x200000000LL) != 0 )
    {
      *(_BYTE *)(g_WdfDriverUsbXhciContext + 28) = 1;
    }
    else
    {
      v5 = 0;
      *(_BYTE *)(g_WdfDriverUsbXhciContext + 28) = 0;
    }
    imp_WppRecorderGetTriageInfo(WPP_GLOBAL_Control, &g_UsbXhci_WppTriage_Info);
    dword_14006F3B8 = g_UsbXhci_WppTriage_Info.WppAutoLogHeaderSize;
    dword_14006F3BC = unk_14006FF48;
    dword_14006F3C0 = unk_14006FF4C;
    dword_14006F3C4 = unk_14006FF44;
    dword_14006F3C8 = unk_14006FF50;
    qword_14006F3E0 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 3448))(WdfDriverGlobals);
    InitializeTelemetryAssertsKMByDriverObject(DriverObject);
    McGenEventRegister_EtwRegister(v8, v7, &MS_USBXHCI_ETW_PROVIDER_Context, &MS_USBXHCI_ETW_PROVIDER_Context);
    v9 = g_WdfDriverUsbXhciContext;
    if ( RtlRunOnceExecuteOnce(&SleepstudyHelperInitializeRunOnce, SleepstudyHelperInitializeOnce, 0LL, 0LL) >= 0
      && qword_14006FD30 )
    {
      qword_14006FD30(v9 + 32, DriverObject);
    }
    EtwSetInformation(
      MS_USBXHCI_ETW_PROVIDER_Context,
      EventProviderSetTraits,
      &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
      (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_14006F4F0);
    Counter_Register();
  }
  else
  {
    WppCleanupKm(DriverObject);
    wil_UninitializeFeatureStaging();
  }
  return v5;
}
