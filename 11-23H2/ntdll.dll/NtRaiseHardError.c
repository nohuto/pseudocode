/*
 * XREFs of NtRaiseHardError
 * Callers:
 *     LdrpInitializationFailure
 *     LdrpMapDllNtFileName
 *     LdrpProcessMachineMismatch
 *     LdrpReportError
 * Callees:
 *     <none>
 */

NTSTATUS NtRaiseHardError(
        NTSTATUS ErrorStatus,
        ULONG NumberOfParameters,
        ULONG UnicodeStringParameterMask,
        PULONG_PTR Parameters,
        ULONG ValidResponseOptions,
        PULONG Response)
{
  NTSTATUS result; // eax

  result = 371;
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
