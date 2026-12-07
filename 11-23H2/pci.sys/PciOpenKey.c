/*
 * XREFs of PciOpenKey
 * Callers:
 *     DriverEntry
 *     PciBuildHackTable
 *     PciCfgGetDeviceConfigSpaceCaptureOverride
 *     PciGetMessageDevicePolicy
 *     PciGetMessageRangeElements
 *     PciGetSystemWideHackFlagsFromRegistry
 *     PciInitConsoleLock
 *     PciInitializeBusIdleTimeout
 *     PciUpdateLegacyHardwareDescription
 *     VmProxyReadDevicePathsFromRegistry
 *     VmProxyWriteDevicePathsToRegistry
 * Callees:
 *     <none>
 */

bool __fastcall PciOpenKey(PCWSTR SourceString, void *a2, ACCESS_MASK a3, HANDLE *a4, NTSTATUS *a5)
{
  NTSTATUS v8; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(a4, a3, &ObjectAttributes);
  if ( a5 )
  {
    *a5 = v8;
  }
  return v8 >= 0;
}
