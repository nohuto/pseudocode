/*
 * XREFs of IoCreateFile
 * Callers:
 *     DifIoCreateFileWrapper
 *     IopInitCrashDumpRegCallback
 *     MiCreatePagingFile
 *     NtCreateMailslotFile
 *     NtCreateNamedPipeFile
 *     PopCreateHiberFile
 *     SmKmStoreFileCreateForIoType
 * Callees:
 *     IopCreateFile
 */

NTSTATUS __stdcall IoCreateFile(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER AllocationSize,
        ULONG FileAttributes,
        ULONG ShareAccess,
        ULONG Disposition,
        ULONG CreateOptions,
        PVOID EaBuffer,
        ULONG EaLength,
        CREATE_FILE_TYPE CreateFileType,
        PVOID InternalParameters,
        ULONG Options)
{
  return IopCreateFile(
           FileHandle,
           DesiredAccess,
           (__int64)ObjectAttributes,
           (int *)&IoStatusBlock->0,
           (HANDLE *)AllocationSize,
           FileAttributes,
           ShareAccess,
           Disposition,
           CreateOptions,
           (unsigned __int64)EaBuffer,
           EaLength,
           CreateFileType,
           (_SLIST_ENTRY *)InternalParameters,
           Options,
           0,
           0LL);
}
