/*
 * XREFs of WfpAleRegisterDevice @ 0x1C00C1BB4
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00C297C (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpAllowBfeGenericAll @ 0x1C00C1578 (WfpAllowBfeGenericAll.c)
 */

__int64 __fastcall WfpAleRegisterDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  PDEVICE_OBJECT v6; // rcx
  __int64 v7; // rbx
  const char *v9; // rdx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  DeviceName = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DeviceName, L"\\Device\\WfpAle");
  v4 = IoCreateDevice(DriverObject, 0, &DeviceName, 0x12u, 0x100u, 0, DeviceObject);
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
      goto LABEL_6;
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\WfpAle");
    v4 = IoCreateSymbolicLink(&DestinationString, &DeviceName);
    if ( !v4 )
    {
      symbolsLinkCreated = 1;
      return v7;
    }
    v9 = "IoCreateSymbolicLink";
  }
  v7 = WfpReportSysErrorAsNtStatus(v5, (int)v9, v4);
LABEL_6:
  if ( v7 )
    WfpReportError(v7, (int)"WfpAleRegisterDevice");
  return v7;
}
