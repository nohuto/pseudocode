/*
 * XREFs of NtLoadKey
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtLoadKey(POBJECT_ATTRIBUTES TargetKey, POBJECT_ATTRIBUTES SourceFile)
{
  NTSTATUS result; // eax

  result = STATUS_PRIMARY_TRANSPORT_CONNECT_FAILED;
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
