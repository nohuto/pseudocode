/*
 * XREFs of ClusterControl @ 0x180156910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ClusterControl(
        HCLUSTER hCluster,
        HNODE hHostNode,
        DWORD dwControlCode,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
