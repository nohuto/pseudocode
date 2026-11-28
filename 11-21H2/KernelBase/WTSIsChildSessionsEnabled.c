/*
 * XREFs of WTSIsChildSessionsEnabled @ 0x18017F990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSIsChildSessionsEnabled(PBOOL pbEnabled)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
