/*
 * XREFs of ClusterResourceControlAsUser @ 0x180156E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ClusterResourceControlAsUser(
        HRESOURCE hResource,
        HNODE hHostNode,
        DWORD dwControlCode,
        LPVOID lpInBuffer,
        DWORD cbInBufferSize,
        LPVOID lpOutBuffer,
        DWORD cbOutBufferSize,
        LPDWORD lpBytesReturned)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
