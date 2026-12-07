/*
 * XREFs of NtCreateFile
 * Callers:
 *     DifNtCreateFileWrapper
 *     PfpVolumeOpenAndVerify
 *     PfSnIsVolumeMounted
 *     RtlCreateSystemVolumeInformationFolder
 * Callees:
 *     IopCreateFile
 */

NTSTATUS __stdcall NtCreateFile(
        PHANDLE FileHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        PLARGE_INTEGER AllocationSize,
        ULONG FileAttributes,
        ULONG ShareAccess,
        ULONG CreateDisposition,
        ULONG CreateOptions,
        PVOID EaBuffer,
        ULONG EaLength)
{
  return IopCreateFile(
           FileHandle,
           DesiredAccess,
           (__int64)ObjectAttributes,
           (int *)&IoStatusBlock->0,
           (HANDLE *)AllocationSize,
           FileAttributes,
           ShareAccess,
           CreateDisposition,
           CreateOptions,
           (unsigned __int64)EaBuffer,
           EaLength,
           0,
           0LL,
           0,
           32,
           0LL);
}
