/*
 * XREFs of ConvertSecurityDescriptorToStringSecurityDescriptorA @ 0x18017E620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ConvertSecurityDescriptorToStringSecurityDescriptorA(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        DWORD RequestedStringSDRevision,
        SECURITY_INFORMATION SecurityInformation,
        LPSTR *StringSecurityDescriptor,
        PULONG StringSecurityDescriptorLen)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
