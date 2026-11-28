/*
 * XREFs of WinHttpSetTimeouts @ 0x18017A440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WinHttpSetTimeouts(
        HINTERNET hInternet,
        int nResolveTimeout,
        int nConnectTimeout,
        int nSendTimeout,
        int nReceiveTimeout)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
