/*
 * XREFs of DriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     ?DeInitGlobals@VIDMM_GLOBAL@@SAXXZ
 *     ?DxgMmsDeInitDebug@@YAXXZ
 *     wil_UninitializeFeatureStaging
 */

NTSTATUS DriverUnload()
{
  DxgMmsDeInitDebug();
  VIDMM_GLOBAL::DeInitGlobals();
  return wil_UninitializeFeatureStaging();
}
