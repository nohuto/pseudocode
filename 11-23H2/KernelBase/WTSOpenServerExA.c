/*
 * XREFs of WTSOpenServerExA @ 0x1801AD4E0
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
