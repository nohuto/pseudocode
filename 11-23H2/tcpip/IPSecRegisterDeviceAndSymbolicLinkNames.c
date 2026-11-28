/*
 * XREFs of IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C027D694
 * Callers:
 *     IpSecEntry @ 0x1C027D604 (IpSecEntry.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllowBfeGenericAll @ 0x1C00C1EA8 (WfpAllowBfeGenericAll.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecDriverDeInitialize @ 0x1C0252E5C (IPSecDriverDeInitialize.c)
 */

__int64 __fastcall IPSecRegisterDeviceAndSymbolicLinkNames(PDEVICE_OBJECT *DeviceObject, PDRIVER_OBJECT DriverObject)
{
  _UNICODE_STRING *v2; // r14
  NTSTATUS Device; // eax
  __int64 v6; // rcx
  __int64 v7; // rdi
  const char *v9; // rdx

  v2 = (_UNICODE_STRING *)(DeviceObject + 2);
  RtlInitUnicodeString((PUNICODE_STRING)DeviceObject + 1, L"\\Device\\NXTIPSEC");
  Device = IoCreateDevice(DriverObject, 0, v2, 0x12u, 0x100u, 0, DeviceObject);
  if ( Device )
  {
    v9 = "IoCeateDevice";
LABEL_6:
    v7 = WfpReportSysErrorAsNtStatus(v6, (int)v9, Device);
    if ( !v7 )
      return v7;
LABEL_10:
    IPSecDriverDeInitialize((__int64)DeviceObject);
    WfpReportErrorIPSec(v7, "IPSecRegisterDeviceAndSymbolicLinkNames", 254LL);
    return v7;
  }
  v7 = WfpAllowBfeGenericAll((__int64)*DeviceObject);
  if ( v7 )
    goto LABEL_10;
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
