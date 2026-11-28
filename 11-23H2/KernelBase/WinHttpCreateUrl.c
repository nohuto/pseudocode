/*
 * XREFs of WinHttpCreateUrl @ 0x1801A7C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WinHttpCreateUrl(LPURL_COMPONENTS lpUrlComponents, DWORD dwFlags, LPWSTR pwszUrl, LPDWORD pdwUrlLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
