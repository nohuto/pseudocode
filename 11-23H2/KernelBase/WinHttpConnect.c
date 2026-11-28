/*
 * XREFs of WinHttpConnect @ 0x1801A7BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall WinHttpConnect(
        HINTERNET hSession,
        LPCWSTR pswzServerName,
        INTERNET_PORT nServerPort,
        DWORD dwReserved)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
