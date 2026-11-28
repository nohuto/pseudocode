/*
 * XREFs of AuthzUnregisterSecurityEventSource @ 0x180182300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AuthzUnregisterSecurityEventSource(DWORD dwFlags, PAUTHZ_SECURITY_EVENT_PROVIDER_HANDLE phEventProvider)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
