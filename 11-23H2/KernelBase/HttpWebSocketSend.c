/*
 * XREFs of HttpWebSocketSend @ 0x1801A8F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HttpWebSocketSend(
        HINTERNET hWebSocket,
        HTTP_WEB_SOCKET_BUFFER_TYPE BufferType,
        PVOID pvBuffer,
        DWORD dwBufferLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
