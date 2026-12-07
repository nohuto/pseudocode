/*
 * XREFs of NtUnsubscribeWnfStateChange
 * Callers:
 *     RtlpDecRefWnfNameSubscription
 * Callees:
 *     <none>
 */

NTSTATUS NtUnsubscribeWnfStateChange(PCWNF_STATE_NAME StateName)
{
  NTSTATUS result; // eax

  result = 477;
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
