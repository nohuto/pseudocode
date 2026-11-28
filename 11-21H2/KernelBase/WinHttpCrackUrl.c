/*
 * XREFs of WinHttpCrackUrl @ 0x18017A140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WinHttpCrackUrl(LPCWSTR pwszUrl, DWORD dwUrlLength, DWORD dwFlags, LPURL_COMPONENTS lpUrlComponents)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
