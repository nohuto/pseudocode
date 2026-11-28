/*
 * XREFs of WinHttpGetProxyForUrl @ 0x18017A230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WinHttpGetProxyForUrl(
        HINTERNET hSession,
        LPCWSTR lpcwszUrl,
        WINHTTP_AUTOPROXY_OPTIONS *pAutoProxyOptions,
        WINHTTP_PROXY_INFO *pProxyInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
