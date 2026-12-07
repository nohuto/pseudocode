/*
 * XREFs of NtQueryWnfStateNameInformation
 * Callers:
 *     RtlQueryWnfMetaNotification
 *     RtlRaiseCustomSystemEventTrigger
 *     RtlWaitForWnfMetaNotification
 *     SignalStartWerSvc
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryWnfStateNameInformation(
        PCWNF_STATE_NAME StateName,
        WNF_STATE_NAME_INFORMATION NameInfoClass,
        PCSID ExplicitScope,
        PVOID Buffer,
        ULONG BufferLength)
{
  NTSTATUS result; // eax

  result = 367;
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
