/*
 * XREFs of WTSOpenServerExW @ 0x1801AD510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall WTSOpenServerExW(LPWSTR pServerName)
{
  RtlSetLastWin32Error(0x65Au);
  return 0LL;
}
