/*
 * XREFs of GetKernelObjectSecurity @ 0x18002B410
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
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
