/*
 * XREFs of NtChangeProcessState
 * Callers:
 *     RtlpWow64SuspendProcess
 *     RtlWow64ChangeProcessState
 * Callees:
 *     <none>
 */

NTSTATUS NtChangeProcessState(
        HANDLE ProcessStateChangeHandle,
        HANDLE ProcessHandle,
        PROCESS_STATE_CHANGE_TYPE StateChangeType,
        PVOID ExtendedInformation,
        SIZE_T ExtendedInformationLength,
        ULONG Reserved)
{
  NTSTATUS result; // eax

  result = 150;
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
