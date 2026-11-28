/*
 * XREFs of ConvertSecurityDescriptorToStringSecurityDescriptorW @ 0x180151380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ConvertSecurityDescriptorToStringSecurityDescriptorW(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        DWORD RequestedStringSDRevision,
        SECURITY_INFORMATION SecurityInformation,
        LPWSTR *StringSecurityDescriptor,
        PULONG StringSecurityDescriptorLen)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
