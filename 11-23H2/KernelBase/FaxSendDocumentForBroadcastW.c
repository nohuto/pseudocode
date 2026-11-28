/*
 * XREFs of FaxSendDocumentForBroadcastW @ 0x180190100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSendDocumentForBroadcastW(
        HANDLE FaxHandle,
        LPCWSTR FileName,
        LPDWORD FaxJobId,
        PFAX_RECIPIENT_CALLBACKW FaxRecipientCallback,
        LPVOID Context)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
