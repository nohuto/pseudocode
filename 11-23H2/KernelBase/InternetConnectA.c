/*
 * XREFs of InternetConnectA @ 0x1801A90B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall InternetConnectA(
        HINTERNET hInternet,
        LPCSTR lpszServerName,
        INTERNET_PORT nServerPort,
        LPCSTR lpszUserName,
        LPCSTR lpszPassword,
        DWORD dwService,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
