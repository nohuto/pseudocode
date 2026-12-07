/*
 * XREFs of NtPowerInformation
 * Callers:
 *     RtlCheckSystemBootStatusIntegrity
 *     RtlpCreateExecutionRequiredRequest
 *     RtlpDestroyExecutionRequiredRequest
 *     RtlpRecordBootStatusData
 *     RtlpSystemBootStatusRequest
 *     RtlRestoreSystemBootStatusDefaults
 *     RtlUnlockBootStatusData
 * Callees:
 *     <none>
 */

NTSTATUS NtPowerInformation(
        ULONG InformationLevel,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  NTSTATUS result; // eax

  result = 95;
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
