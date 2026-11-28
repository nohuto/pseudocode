/*
 * XREFs of WTSConnectSessionW @ 0x1801AD080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSConnectSessionW(ULONG LogonId, ULONG TargetLogonId, PWSTR pPassword, BOOL bWait)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
