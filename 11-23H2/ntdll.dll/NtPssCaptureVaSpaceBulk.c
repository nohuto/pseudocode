/*
 * XREFs of NtPssCaptureVaSpaceBulk
 * Callers:
 *     PsspQueryVmBulkMode
 * Callees:
 *     <none>
 */

NTSTATUS NtPssCaptureVaSpaceBulk(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PNTPSS_MEMORY_BULK_INFORMATION BulkInformation,
        SIZE_T BulkInformationLength,
        PSIZE_T ReturnLength)
{
  NTSTATUS result; // eax

  result = 325;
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
