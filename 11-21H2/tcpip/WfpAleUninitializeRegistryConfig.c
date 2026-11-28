/*
 * XREFs of WfpAleUninitializeRegistryConfig @ 0x1C01540F4
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     WfpRegNotifyDestroy @ 0x1C016F1E4 (WfpRegNotifyDestroy.c)
 */

__int64 WfpAleUninitializeRegistryConfig()
{
  return WfpRegNotifyDestroy(gAleRegNotifyHandle, 1LL);
}
