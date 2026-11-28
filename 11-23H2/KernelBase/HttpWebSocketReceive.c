/*
 * XREFs of HttpWebSocketReceive @ 0x1801A8EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HttpWebSocketReceive(
        HINTERNET hWebSocket,
        PVOID pvBuffer,
        DWORD dwBufferLength,
        DWORD *pdwBytesRead,
        HTTP_WEB_SOCKET_BUFFER_TYPE *pBufferType)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
