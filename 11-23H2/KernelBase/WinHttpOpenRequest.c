/*
 * XREFs of WinHttpOpenRequest @ 0x1801A7D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HINTERNET __stdcall WinHttpOpenRequest(
        HINTERNET hConnect,
        LPCWSTR pwszVerb,
        LPCWSTR pwszObjectName,
        LPCWSTR pwszVersion,
        LPCWSTR pwszReferrer,
        LPCWSTR *ppwszAcceptTypes,
        DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
