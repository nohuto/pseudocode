/*
 * XREFs of WinHttpGetDefaultProxyConfiguration @ 0x1801A7C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WinHttpGetDefaultProxyConfiguration(WINHTTP_PROXY_INFO *pProxyInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
