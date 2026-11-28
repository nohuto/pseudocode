/*
 * XREFs of WfpAleReadDynamicRegValues @ 0x1C00BB608
 * Callers:
 *     WfpAleInitializeRegistryConfig @ 0x1C00BB774 (WfpAleInitializeRegistryConfig.c)
 *     WfpAleRegKeyChangeCallback @ 0x1C0153F20 (WfpAleRegKeyChangeCallback.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpRegGetUint32Value @ 0x1C00BB8E8 (WfpRegGetUint32Value.c)
 */

__int64 __fastcall WfpAleReadDynamicRegValues(void *a1)
{
  __int64 Uint32Value; // rax
  __int64 v2; // rbx

  Uint32Value = WfpRegGetUint32Value(a1);
  v2 = Uint32Value;
  if ( Uint32Value )
    WfpReportError(Uint32Value, (int)"WfpAleReadDynamicRegValues");
  return v2;
}
