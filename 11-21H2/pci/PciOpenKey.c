/*
 * XREFs of PciOpenKey @ 0x1C004DF40
 * Callers:
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x1C00460E4 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1C0046994 (VmProxyReadDevicePathsFromRegistry.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C00476F4 (PciUpdateLegacyHardwareDescription.c)
 *     PciGetMessageRangeElements @ 0x1C004DD40 (PciGetMessageRangeElements.c)
 *     PciGetMessageDevicePolicy @ 0x1C0072384 (PciGetMessageDevicePolicy.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x1C007793C (VmProxyWriteDevicePathsToRegistry.c)
 *     PciBuildHackTable @ 0x1C007A1C0 (PciBuildHackTable.c)
 *     PciInitConsoleLock @ 0x1C007A800 (PciInitConsoleLock.c)
 *     PciInitializeBusIdleTimeout @ 0x1C007A968 (PciInitializeBusIdleTimeout.c)
 *     DriverEntry @ 0x1C007AA2C (DriverEntry.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1C007B7DC (PciGetSystemWideHackFlagsFromRegistry.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciOpenKey(PCWSTR SourceString, void *a2, ACCESS_MASK a3, HANDLE *a4, NTSTATUS *a5)
{
  NTSTATUS v8; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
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
