/*
 * XREFs of WinHttpSetTimeouts @ 0x1801A7EE0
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
