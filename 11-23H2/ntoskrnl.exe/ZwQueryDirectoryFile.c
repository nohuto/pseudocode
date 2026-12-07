/*
 * XREFs of ZwQueryDirectoryFile
 * Callers:
 *     AslPathWildcardFindNext
 *     DifZwQueryDirectoryFileWrapper
 *     IopFileUtilWalkDirectoryTreeHelper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwQueryDirectoryFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        BOOLEAN ReturnSingleEntry,
        PUNICODE_STRING FileName,
        BOOLEAN RestartScan)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
