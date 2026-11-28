/*
 * XREFs of FaxSendDocumentForBroadcastA @ 0x1801900D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSendDocumentForBroadcastA(
        HANDLE FaxHandle,
        LPCSTR FileName,
        LPDWORD FaxJobId,
        PFAX_RECIPIENT_CALLBACKA FaxRecipientCallback,
        LPVOID Context)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
