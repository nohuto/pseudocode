/*
 * XREFs of NtQuerySecurityObject
 * Callers:
 *     RtlAppxIsFileOwnedByTrustedInstaller
 *     RtlIsUntrustedObject
 *     RtlpSysVolCheckOwnerAndSecurity
 * Callees:
 *     <none>
 */

NTSTATUS NtQuerySecurityObject(
        HANDLE Handle,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ULONG Length,
        PULONG LengthNeeded)
{
  NTSTATUS result; // eax

  result = 358;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
