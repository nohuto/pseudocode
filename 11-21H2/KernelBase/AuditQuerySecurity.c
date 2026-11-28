/*
 * XREFs of AuditQuerySecurity @ 0x180150E40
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
