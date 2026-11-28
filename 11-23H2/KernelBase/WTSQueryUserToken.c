/*
 * XREFs of WTSQueryUserToken @ 0x1801AD660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSQueryUserToken(ULONG SessionId, PHANDLE phToken)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
