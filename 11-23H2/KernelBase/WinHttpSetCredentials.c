/*
 * XREFs of WinHttpSetCredentials @ 0x1801A7E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WinHttpSetCredentials(
        HINTERNET hRequest,
        DWORD AuthTargets,
        DWORD AuthScheme,
        LPCWSTR pwszUserName,
        LPCWSTR pwszPassword,
        LPVOID pAuthParams)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
