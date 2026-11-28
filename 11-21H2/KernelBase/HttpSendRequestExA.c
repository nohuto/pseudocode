/*
 * XREFs of HttpSendRequestExA @ 0x18017B350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HttpSendRequestExA(
        HINTERNET hRequest,
        LPINTERNET_BUFFERSA lpBuffersIn,
        LPINTERNET_BUFFERSA lpBuffersOut,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
