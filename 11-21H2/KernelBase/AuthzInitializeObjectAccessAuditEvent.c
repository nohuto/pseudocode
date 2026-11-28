/*
 * XREFs of AuthzInitializeObjectAccessAuditEvent @ 0x180154CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL AuthzInitializeObjectAccessAuditEvent(
        DWORD Flags,
        AUTHZ_AUDIT_EVENT_TYPE_HANDLE hAuditEventType,
        PWSTR szOperationType,
        PWSTR szObjectType,
        PWSTR szObjectName,
        PWSTR szAdditionalInfo,
        PAUTHZ_AUDIT_EVENT_HANDLE phAuditEvent,
        DWORD dwAdditionalParameterCount,
        ...)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
