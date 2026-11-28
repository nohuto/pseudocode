/*
 * XREFs of AuditSetSecurity @ 0x180150F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall AuditSetSecurity(SECURITY_INFORMATION SecurityInformation, PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
