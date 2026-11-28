/*
 * XREFs of AuthzRegisterSecurityEventSource @ 0x180182240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AuthzRegisterSecurityEventSource(
        DWORD dwFlags,
        PCWSTR szEventSourceName,
        PAUTHZ_SECURITY_EVENT_PROVIDER_HANDLE phEventProvider)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
