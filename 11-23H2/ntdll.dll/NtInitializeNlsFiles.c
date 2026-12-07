/*
 * XREFs of NtInitializeNlsFiles
 * Callers:
 *     RtlGetLocaleFileMappingAddress
 * Callees:
 *     <none>
 */

NTSTATUS NtInitializeNlsFiles(
        PVOID *BaseAddress,
        PLCID DefaultLocaleId,
        PLARGE_INTEGER DefaultCasingTableSize,
        PULONG CurrentNLSVersion)
{
  NTSTATUS result; // eax

  result = STATUS_NOT_ALL_ASSIGNED;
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
