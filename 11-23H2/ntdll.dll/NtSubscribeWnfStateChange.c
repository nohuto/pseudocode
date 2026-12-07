/*
 * XREFs of NtSubscribeWnfStateChange
 * Callers:
 *     RtlpAddWnfUserSubToNameSub
 *     RtlpRemoveUserSubFromNameSub
 * Callees:
 *     <none>
 */

NTSTATUS NtSubscribeWnfStateChange(
        PCWNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        ULONG EventMask,
        PULONG64 SubscriptionId)
{
  NTSTATUS result; // eax

  result = 458;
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
