/*
 * XREFs of NtAlpcCreateSecurityContext
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtAlpcCreateSecurityContext(HANDLE PortHandle, ULONG Flags, PALPC_SECURITY_ATTR SecurityAttribute)
{
  NTSTATUS result; // eax

  result = 127;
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
