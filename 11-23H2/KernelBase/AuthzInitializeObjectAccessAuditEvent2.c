/*
 * XREFs of AuthzInitializeObjectAccessAuditEvent2 @ 0x180182090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL AuthzInitializeObjectAccessAuditEvent2(
        DWORD Flags,
        AUTHZ_AUDIT_EVENT_TYPE_HANDLE hAuditEventType,
        PWSTR szOperationType,
        PWSTR szObjectType,
        PWSTR szObjectName,
        PWSTR szAdditionalInfo,
        PWSTR szAdditionalInfo2,
        PAUTHZ_AUDIT_EVENT_HANDLE phAuditEvent,
        DWORD dwAdditionalParameterCount,
        ...)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
