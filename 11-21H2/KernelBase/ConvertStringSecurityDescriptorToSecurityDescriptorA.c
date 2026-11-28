/*
 * XREFs of ConvertStringSecurityDescriptorToSecurityDescriptorA @ 0x180151470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ConvertStringSecurityDescriptorToSecurityDescriptorA(
        LPCSTR StringSecurityDescriptor,
        DWORD StringSDRevision,
        PSECURITY_DESCRIPTOR *SecurityDescriptor,
        PULONG SecurityDescriptorSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
