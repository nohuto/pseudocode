/*
 * XREFs of NtCreatePagingFile
 * Callers:
 *     <none>
 * Callees:
 *     MiCreatePagingFile
 */

NTSTATUS NtCreatePagingFile(
        PCUNICODE_STRING PageFileName,
        PLARGE_INTEGER MinimumSize,
        PLARGE_INTEGER MaximumSize,
        ULONG Priority)
{
  return MiCreatePagingFile(
           PageFileName,
           MinimumSize,
           (unsigned __int64 *)&MaximumSize->QuadPart,
           KeGetCurrentThread()->PreviousMode,
           Priority,
           (__int64)MiSystemPartition);
}
