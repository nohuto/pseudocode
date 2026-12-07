/*
 * XREFs of FsRtlGetSupportedFeatures
 * Callers:
 *     IopCopyOffloadCapable
 *     IopQueryInformation
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS FsRtlGetSupportedFeatures(PDEVICE_OBJECT DeviceObject, PULONG SupportedFeatures)
{
  NTSTATUS result; // eax

  result = 0;
  *SupportedFeatures = 0;
  if ( FltMgrCallbacks )
  {
    return (*(__int64 (__fastcall **)(PDEVICE_OBJECT))(FltMgrCallbacks + 16))(DeviceObject);
  }
  return result;
}
