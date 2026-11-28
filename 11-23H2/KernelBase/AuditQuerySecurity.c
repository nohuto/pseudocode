/*
 * XREFs of AuditQuerySecurity @ 0x18017E110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall AuditQuerySecurity(
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR *ppSecurityDescriptor)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
