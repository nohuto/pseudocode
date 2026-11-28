/*
 * XREFs of HttpWebSocketShutdown @ 0x18017B3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HttpWebSocketShutdown(HINTERNET hWebSocket, USHORT usStatus, PVOID pvReason, DWORD dwReasonLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
