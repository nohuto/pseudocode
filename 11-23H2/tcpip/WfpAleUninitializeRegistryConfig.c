/*
 * XREFs of WfpAleUninitializeRegistryConfig @ 0x1C0163DA4
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 * Callees:
 *     WfpRegNotifyDestroy @ 0x1C017D65C (WfpRegNotifyDestroy.c)
 */

__int64 WfpAleUninitializeRegistryConfig()
{
  return WfpRegNotifyDestroy(gAleRegNotifyHandle, 1LL);
}
