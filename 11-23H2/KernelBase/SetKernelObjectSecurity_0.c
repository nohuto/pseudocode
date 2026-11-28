/*
 * XREFs of SetKernelObjectSecurity_0 @ 0x180180D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetKernelObjectSecurity_0(
        HANDLE Handle,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
