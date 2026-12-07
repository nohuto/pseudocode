/*
 * XREFs of CiDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     CsTerminate
 *     wil_UninitializeFeatureStaging
 *     WPP_SF_
 */

NTSTATUS CiDriverUnload()
{
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_37e2a5d79757317e233be7546541e116_Traceguids);
  }
  if ( CiDeviceObject )
  {
    IoDeleteDevice(CiDeviceObject);
    CiDeviceObject = 0LL;
  }
  CsTerminate();
  return wil_UninitializeFeatureStaging();
}
