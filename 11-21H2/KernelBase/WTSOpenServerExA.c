/*
 * XREFs of WTSOpenServerExA @ 0x18017F9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall WTSOpenServerExA(LPSTR pServerName)
{
  RtlSetLastWin32Error(0x65Au);
  return 0LL;
}
