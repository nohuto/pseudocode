/*
 * XREFs of InternetCreateUrlW @ 0x1801A91A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetCreateUrlW(
        LPURL_COMPONENTSW lpUrlComponents,
        DWORD dwFlags,
        LPWSTR lpszUrl,
        LPDWORD lpdwUrlLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
