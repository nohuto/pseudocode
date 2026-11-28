/*
 * XREFs of InternetOpenA @ 0x1801A9530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall InternetOpenA(
        LPCSTR lpszAgent,
        DWORD dwAccessType,
        LPCSTR lpszProxy,
        LPCSTR lpszProxyBypass,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
