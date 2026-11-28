/*
 * XREFs of WTSGetChildSessionId @ 0x1801AD3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSGetChildSessionId(PULONG pSessionId)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
