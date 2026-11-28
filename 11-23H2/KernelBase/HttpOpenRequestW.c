/*
 * XREFs of HttpOpenRequestW @ 0x1801A8D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall HttpOpenRequestW(
        HINTERNET hConnect,
        LPCWSTR lpszVerb,
        LPCWSTR lpszObjectName,
        LPCWSTR lpszVersion,
        LPCWSTR lpszReferrer,
        LPCWSTR *lplpszAcceptTypes,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
