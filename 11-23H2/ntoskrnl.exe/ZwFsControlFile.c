/*
 * XREFs of ZwFsControlFile
 * Callers:
 *     CmpOpenHiveFile
 *     DifZwFsControlFileWrapper
 *     FsRtlpRegisterProviderWithMUP
 *     MiTrimUnusedPageFileRegionsWorker
 *     PfpQueryFileExtentsRequest
 *     PopClearHiberFileSignature
 *     PopCreateHiberFile
 *     PopSanityCheckHiberFile
 *     RtlUnlockBootStatusData
 *     SmKmStoreFileGetExtents
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwFsControlFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG FsControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
