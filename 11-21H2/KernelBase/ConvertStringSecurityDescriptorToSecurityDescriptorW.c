/*
 * XREFs of ConvertStringSecurityDescriptorToSecurityDescriptorW @ 0x1801514A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ConvertStringSecurityDescriptorToSecurityDescriptorW(
        LPCWSTR StringSecurityDescriptor,
        DWORD StringSDRevision,
        PSECURITY_DESCRIPTOR *SecurityDescriptor,
        PULONG SecurityDescriptorSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
