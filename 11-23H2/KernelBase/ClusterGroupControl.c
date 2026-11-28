/*
 * XREFs of ClusterGroupControl @ 0x180183EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ClusterGroupControl(
        HGROUP hGroup,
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
