/*
 * XREFs of ConvertStringSecurityDescriptorToSecurityDescriptorW_0 @ 0x18017E770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ConvertStringSecurityDescriptorToSecurityDescriptorW_0(
        LPCWSTR StringSecurityDescriptor,
        DWORD StringSDRevision,
        PSECURITY_DESCRIPTOR *SecurityDescriptor,
        PULONG SecurityDescriptorSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
