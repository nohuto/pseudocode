/*
 * XREFs of WinHttpSetCredentials @ 0x18017A3B0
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
