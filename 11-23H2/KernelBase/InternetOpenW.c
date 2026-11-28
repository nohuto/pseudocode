/*
 * XREFs of InternetOpenW @ 0x1801A7D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall InternetOpenW(
        LPCWSTR lpszAgent,
        DWORD dwAccessType,
        LPCWSTR lpszProxy,
        LPCWSTR lpszProxyBypass,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
