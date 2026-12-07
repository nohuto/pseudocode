/*
 * XREFs of NtInitiatePowerAction
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtInitiatePowerAction(
        POWER_ACTION SystemAction,
        SYSTEM_POWER_STATE LightestSystemState,
        ULONG Flags,
        BOOLEAN Asynchronous)
{
  NTSTATUS result; // eax

  result = STATUS_OPLOCK_BREAK_IN_PROGRESS;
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
