/*
 * XREFs of InternetCrackUrlA @ 0x1801A9110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InternetCrackUrlA(LPCSTR lpszUrl, DWORD dwUrlLength, DWORD dwFlags, LPURL_COMPONENTSA lpUrlComponents)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
