/*
 * XREFs of NtCreateProcessStateChange
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtCreateProcessStateChange(
        PHANDLE ProcessStateChangeHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ProcessHandle,
        ULONG Reserved)
{
  NTSTATUS result; // eax

  result = STATUS_ABANDONED_WAIT_63;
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
