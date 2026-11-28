/*
 * XREFs of IsHostInProxyBypassList @ 0x1801A9800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsHostInProxyBypassList(INTERNET_SCHEME tScheme, LPCSTR lpszHost, DWORD cchHost)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
