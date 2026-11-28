/*
 * XREFs of HttpWebSocketQueryCloseStatus @ 0x1801A8EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HttpWebSocketQueryCloseStatus(
        HINTERNET hWebSocket,
        USHORT *pusStatus,
        PVOID pvReason,
        DWORD dwReasonLength,
        DWORD *pdwReasonLengthConsumed)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
