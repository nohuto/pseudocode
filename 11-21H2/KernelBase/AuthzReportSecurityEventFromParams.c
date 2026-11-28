/*
 * XREFs of AuthzReportSecurityEventFromParams @ 0x180154EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AuthzReportSecurityEventFromParams(
        DWORD dwFlags,
        AUTHZ_SECURITY_EVENT_PROVIDER_HANDLE hEventProvider,
        DWORD dwAuditId,
        PSID pUserSid,
        PAUDIT_PARAMS pParams)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
