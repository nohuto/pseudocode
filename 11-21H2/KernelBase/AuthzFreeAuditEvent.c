/*
 * XREFs of AuthzFreeAuditEvent @ 0x180154B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AuthzFreeAuditEvent(AUTHZ_AUDIT_EVENT_HANDLE hAuditEvent)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
