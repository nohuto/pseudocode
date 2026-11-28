/*
 * XREFs of InternetCrackUrlW @ 0x1801A9140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetCrackUrlW(LPCWSTR lpszUrl, DWORD dwUrlLength, DWORD dwFlags, LPURL_COMPONENTSW lpUrlComponents)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
