/*
 * XREFs of ClusterResourceTypeControl @ 0x180184400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ClusterResourceTypeControl(
        HCLUSTER hCluster,
        LPCWSTR lpszResourceTypeName,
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
