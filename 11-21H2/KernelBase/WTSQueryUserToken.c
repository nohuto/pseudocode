/*
 * XREFs of WTSQueryUserToken @ 0x18017FB70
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
