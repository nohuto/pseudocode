/*
 * XREFs of PciOpenKey @ 0x1C004A1D8
 * Callers:
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x1C0049784 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0049A10 (PciUpdateLegacyHardwareDescription.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C004A044 (VmProxyReadDevicePathsFromRegistry.c)
 *     PciGetMessageDevicePolicy @ 0x1C007628C (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x1C00765B0 (PciGetMessageRangeElements.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C007E638 (VmProxyWriteDevicePathsToRegistry.c)
 *     PciInitializeBusIdleTimeout @ 0x1C0082090 (PciInitializeBusIdleTimeout.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C0082154 (PciGetSystemWideHackFlagsFromRegistry.c)
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 *     PciInitConsoleLock @ 0x1C0083094 (PciInitConsoleLock.c)
 *     PciBuildHackTable @ 0x1C00836E4 (PciBuildHackTable.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciOpenKey(PCWSTR SourceString, void *a2, ACCESS_MASK a3, HANDLE *a4, NTSTATUS *a5)
{
  NTSTATUS v8; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(a4, a3, &ObjectAttributes);
  if ( a5 )
    *a5 = v8;
  return v8 >= 0;
}
