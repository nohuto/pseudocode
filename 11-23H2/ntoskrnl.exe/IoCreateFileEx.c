/*
 * XREFs of IoCreateFileEx
 * Callers:
 *     DifIoCreateFileExWrapper
 *     IoCreateFileSpecifyDeviceObjectHint
 *     IopOpenLinkOrRenameTarget
 *     NtCreateUserProcess
 * Callees:
 *     FsRtlpPrepareExtraCreateParametersForCreate
 *     IopCreateFile
 */

NTSTATUS __stdcall IoCreateFileEx(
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
        ULONG Options,
        PIO_DRIVER_CREATE_CONTEXT DriverContext)
{
  int v17; // r10d
  struct _ECP_LIST *ExtraCreateParameter; // rcx
  ULONG v21; // edi
  NTSTATUS result; // eax
  int v23; // ecx

  v17 = (Options >> 10) & 2;
  if ( !DriverContext )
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
             Options | 0x100,
             v17,
             &DriverContext->Size);
  }
  ExtraCreateParameter = DriverContext->ExtraCreateParameter;
  v21 = v17 | 1;
  if ( !DriverContext->DeviceObjectHint )
  {
    v21 = (Options >> 10) & 2;
  }
  if ( !ExtraCreateParameter
    || (result = FsRtlpPrepareExtraCreateParametersForCreate((ULONG_PTR)ExtraCreateParameter), result >= 0) )
  {
    v23 = v21 | 4;
    if ( !DriverContext->TxnParameters )
    {
      v23 = v21;
    }
    v17 = v23;
    if ( DriverContext->Size >= 0x28u && *(_QWORD *)&DriverContext[1].Size != 1LL )
    {
      v17 = v23 | 0x40;
    }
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
             Options | 0x100,
             v17,
             &DriverContext->Size);
  }
  return result;
}
