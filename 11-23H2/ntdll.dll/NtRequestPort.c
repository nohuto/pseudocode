/*
 * XREFs of NtRequestPort
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtRequestPort(HANDLE PortHandle, PPORT_MESSAGE RequestMessage)
{
  NTSTATUS result; // eax

  result = 388;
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
