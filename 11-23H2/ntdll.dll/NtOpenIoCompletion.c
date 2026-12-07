/*
 * XREFs of NtOpenIoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtOpenIoCompletion(
        PHANDLE IoCompletionHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  result = STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED;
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
