/*
 * XREFs of DriverEntry @ 0x1C002F1B0
 * Callers:
 *     GsDriverEntry @ 0x1C002F010 (GsDriverEntry.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000D560 (__security_check_cookie.c)
 *     memset @ 0x1C000FB00 (memset.c)
 *     SleepstudyHelper_Initialize @ 0x1C0022484 (SleepstudyHelper_Initialize.c)
 *     RegQueryGenericCompositeUSBDeviceString @ 0x1C0029B40 (RegQueryGenericCompositeUSBDeviceString.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C0029D70 (AllocateDriverGlobalIFRLog.c)
 *     WppLoadTracingSupport @ 0x1C002A0D8 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C002A21C (WppInitKm.c)
 *     USBC_WmiDriverEntry @ 0x1C002A2D0 (USBC_WmiDriverEntry.c)
 *     WppCleanupKm @ 0x1C002A558 (WppCleanupKm.c)
 *     USBC_WmiUnload @ 0x1C002C7B4 (USBC_WmiUnload.c)
 *     wil_InitializeFeatureStaging @ 0x1C002F078 (wil_InitializeFeatureStaging.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v4; // rcx
  int v5; // edx
  NTSTATUS v6; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-138h] BYREF

  DestinationString = 0LL;
  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) = 512;
  }
  DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[15] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))USBC_DriverUnload;
  DriverObject->DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))USBC_AddDevice;
  RegQueryGenericCompositeUSBDeviceString();
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_USBCCGP;
  WPP_MAIN_CB.NextDevice = 0LL;
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WppInitKm((__int64)DriverObject, (__int64)RegistryPath);
  AllocateDriverGlobalIFRLog();
  USBC_WmiDriverEntry(v4, (const void **)RegistryPath);
  RtlInitUnicodeString(&DestinationString, L"KseQueryDeviceFlags");
  WPP_MAIN_CB.Queue.ListEntry.Blink = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&DestinationString);
  WPP_MAIN_CB.Dpc.SystemArgument2 = DriverObject;
  v6 = SleepstudyHelper_Initialize();
  if ( v6 >= 0 )
  {
    wil_InitializeFeatureStaging();
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.Dpc.DeferredRoutine,
        v5,
        8,
        14,
        (__int64)&WPP_19209854adb733f2f64449b7235bc887_Traceguids,
        v6,
        *(_QWORD *)&DestinationString.Length,
        DestinationString.Buffer);
    }
    USBC_WmiUnload();
    if ( WPP_MAIN_CB.Dpc.DeferredRoutine )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      WPP_MAIN_CB.Dpc.DeferredRoutine = 0LL;
    }
    WppCleanupKm((__int64)WPP_MAIN_CB.Dpc.SystemArgument2);
    if ( WPP_MAIN_CB.Dpc.DeferredContext )
    {
      ExFreePoolWithTag(WPP_MAIN_CB.Dpc.DeferredContext, 0);
      WPP_MAIN_CB.Dpc.DeferredContext = 0LL;
    }
  }
  return v6;
}
