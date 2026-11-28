/*
 * XREFs of ClusterRegBatchAddCommand @ 0x180183F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall ClusterRegBatchAddCommand(
        HREGBATCH hRegBatch,
        CLUSTER_REG_COMMAND dwCommand,
        LPCWSTR wzName,
        DWORD dwOptions,
        const void *lpData,
        DWORD cbData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
