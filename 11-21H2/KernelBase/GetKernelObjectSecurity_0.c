/*
 * XREFs of GetKernelObjectSecurity_0 @ 0x1801525F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetKernelObjectSecurity_0(
        HANDLE Handle,
        SECURITY_INFORMATION RequestedInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        DWORD nLength,
        LPDWORD lpnLengthNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
