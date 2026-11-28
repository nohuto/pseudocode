/*
 * XREFs of WTSOpenServerExW @ 0x18017FA20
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
