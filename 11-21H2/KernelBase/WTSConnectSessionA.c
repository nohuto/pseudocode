/*
 * XREFs of WTSConnectSessionA @ 0x18017F560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSConnectSessionA(ULONG LogonId, ULONG TargetLogonId, PSTR pPassword, BOOL bWait)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
