/*
 * XREFs of InternetOpenW @ 0x18017A260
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
