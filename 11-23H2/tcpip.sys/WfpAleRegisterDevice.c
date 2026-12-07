/*
 * XREFs of WfpAleRegisterDevice
 * Callers:
 *     WfpAleInitializeIo
 * Callees:
 *     WfpAllowBfeGenericAll
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleRegisterDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // rbx
  const char *v9; // rdx
  UNICODE_STRING DeviceName; // [rsp+40h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  DeviceName = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DeviceName, L"\\Device\\WfpAle");
  v4 = IoCreateDevice(DriverObject, 0, &DeviceName, FILE_DEVICE_NETWORK, FILE_DEVICE_SECURE_OPEN, 0, DeviceObject);
  if ( v4 )
  {
    v9 = "IoCreateDevice";
  }
  else
  {
    v6 = *DeviceObject;
    deviceCreated = 1;
    v7 = WfpAllowBfeGenericAll((__int64)v6);
    if ( v7 )
    {
      goto LABEL_6;
    }
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\WfpAle");
    v4 = IoCreateSymbolicLink(&DestinationString, &DeviceName);
    if ( !v4 )
    {
      symbolsLinkCreated = 1;
      return v7;
    }
    v9 = "IoCreateSymbolicLink";
  }
  v7 = WfpReportSysErrorAsNtStatus(v5, v9, v4);
LABEL_6:
  if ( v7 )
  {
    WfpReportError(v7, "WfpAleRegisterDevice");
  }
  return v7;
}
