/*
 * XREFs of HttpOpenRequestA @ 0x1801A8D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall HttpOpenRequestA(
        HINTERNET hConnect,
        LPCSTR lpszVerb,
        LPCSTR lpszObjectName,
        LPCSTR lpszVersion,
        LPCSTR lpszReferrer,
        LPCSTR *lplpszAcceptTypes,
        DWORD dwFlags,
        DWORD_PTR dwContext)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
