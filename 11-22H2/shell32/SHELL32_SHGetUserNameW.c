/*
 * XREFs of SHELL32_SHGetUserNameW @ 0x1801B4380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHELL32_SHGetUserNameW(LPWSTR lpBuffer, LPDWORD pcbBuffer)
{
  return GetUserNameW(lpBuffer, pcbBuffer);
}
