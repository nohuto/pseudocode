/*
 * XREFs of InternetConnectW @ 0x1801A90E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall InternetConnectW(
        HINTERNET hInternet,
        LPCWSTR lpszServerName,
        INTERNET_PORT nServerPort,
        LPCWSTR lpszUserName,
        LPCWSTR lpszPassword,
        DWORD dwService,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
