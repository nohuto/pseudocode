/*
 * XREFs of HttpSendRequestExW @ 0x18017B380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HttpSendRequestExW(
        HINTERNET hRequest,
        LPINTERNET_BUFFERSW lpBuffersIn,
        LPINTERNET_BUFFERSW lpBuffersOut,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
