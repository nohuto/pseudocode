/*
 * XREFs of GetKernelObjectSecurity @ 0x180042570
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetKernelObjectSecurity(
        HANDLE Handle,
        SECURITY_INFORMATION RequestedInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        DWORD nLength,
        LPDWORD lpnLengthNeeded)
{
  NTSTATUS SecurityObject; // eax

  SecurityObject = NtQuerySecurityObject(Handle, RequestedInformation, pSecurityDescriptor, nLength, lpnLengthNeeded);
  if ( SecurityObject >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)SecurityObject);
  return 0;
}
