/*
 * XREFs of ZwTranslateFilePath
 * Callers:
 *     BiTranslateFilePath
 *     DifZwTranslateFilePathWrapper
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     SiBootEntryGetNtFilePath
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwTranslateFilePath(
        PFILE_PATH InputFilePath,
        ULONG OutputType,
        PFILE_PATH OutputFilePath,
        PULONG OutputFilePathLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
