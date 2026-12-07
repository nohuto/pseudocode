/*
 * XREFs of IPSecRegisterDeviceAndSymbolicLinkNames
 * Callers:
 *     IpSecEntry
 * Callees:
 *     IPSecDriverDeInitialize
 *     WfpAllowBfeGenericAll
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecRegisterDeviceAndSymbolicLinkNames(PDEVICE_OBJECT *DeviceObject, PDRIVER_OBJECT DriverObject)
{
  UNICODE_STRING *v2; // r14
  NTSTATUS Device; // eax
  __int64 v6; // rcx
  __int64 v7; // rdi
  const char *v9; // rdx

  v2 = (UNICODE_STRING *)(DeviceObject + 2);
  RtlInitUnicodeString((PUNICODE_STRING)DeviceObject + 1, L"\\Device\\NXTIPSEC");
  Device = IoCreateDevice(DriverObject, 0, v2, FILE_DEVICE_NETWORK, FILE_DEVICE_SECURE_OPEN, 0, DeviceObject);
  if ( Device )
  {
    v9 = "IoCeateDevice";
LABEL_6:
    v7 = WfpReportSysErrorAsNtStatus(v6, v9, Device);
    if ( !v7 )
    {
      return v7;
    }
LABEL_10:
    IPSecDriverDeInitialize((__int64)DeviceObject);
    WfpReportErrorIPSec(v7, "IPSecRegisterDeviceAndSymbolicLinkNames", 254LL);
    return v7;
  }
  v7 = WfpAllowBfeGenericAll((__int64)*DeviceObject);
  if ( v7 )
  {
    goto LABEL_10;
  }
  RtlInitUnicodeString((PUNICODE_STRING)DeviceObject + 2, L"\\DosDevices\\NXTIPSECDevice");
  Device = IoCreateSymbolicLink((PUNICODE_STRING)DeviceObject + 2, v2);
  if ( Device )
  {
    v9 = "IoCreateSymbolicLink";
    goto LABEL_6;
  }
  *((_DWORD *)DeviceObject + 12) = 1;
  DeviceObject[1] = (PDEVICE_OBJECT)DriverObject;
  return v7;
}
