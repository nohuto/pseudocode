/*
 * XREFs of HttpWebSocketShutdown @ 0x1801A8E80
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
