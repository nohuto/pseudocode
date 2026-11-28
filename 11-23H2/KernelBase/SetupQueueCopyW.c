/*
 * XREFs of SetupQueueCopyW @ 0x18019C5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupQueueCopyW(
        HSPFILEQ QueueHandle,
        PCWSTR SourceRootPath,
        PCWSTR SourcePath,
        PCWSTR SourceFilename,
        PCWSTR SourceDescription,
        PCWSTR SourceTagfile,
        PCWSTR TargetDirectory,
        PCWSTR TargetFilename,
        DWORD CopyStyle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
