/*
 * XREFs of NtDeletePrivateNamespace
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtDeletePrivateNamespace(HANDLE NamespaceHandle)
{
  NTSTATUS result; // eax

  result = 220;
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
