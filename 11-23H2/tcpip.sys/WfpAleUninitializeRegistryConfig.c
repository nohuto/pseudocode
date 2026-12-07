/*
 * XREFs of WfpAleUninitializeRegistryConfig
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     WfpRegNotifyDestroy
 */

unsigned __int64 WfpAleUninitializeRegistryConfig()
{
  return WfpRegNotifyDestroy((HANDLE *)gAleRegNotifyHandle, 1);
}
