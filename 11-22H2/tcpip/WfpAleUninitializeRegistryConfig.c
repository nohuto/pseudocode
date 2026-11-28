/*
 * XREFs of WfpAleUninitializeRegistryConfig @ 0x1C0163134
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 * Callees:
 *     WfpRegNotifyDestroy @ 0x1C017C99C (WfpRegNotifyDestroy.c)
 */

__int64 WfpAleUninitializeRegistryConfig()
{
  return WfpRegNotifyDestroy(gAleRegNotifyHandle, 1LL);
}
