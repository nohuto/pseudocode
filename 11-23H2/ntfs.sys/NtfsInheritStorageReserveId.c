/*
 * XREFs of NtfsInheritStorageReserveId
 * Callers:
 *     NtfsWalkDownTreeOnDisk
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsInheritStorageReserveId(
        __int64 a1,
        void *a2,
        UNICODE_STRING *a3,
        __int64 a4,
        PVOID FileInformation)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  NTSTATUS v9; // [rsp+80h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES v11; // [rsp+98h] [rbp-40h] BYREF
  HANDLE FileHandle; // [rsp+E0h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 96);
  *(&v11.Length + 1) = 0;
  memset(&v11.ObjectName, 0, 32);
  IoStatusBlock = 0LL;
  FileHandle = 0LL;
  v11.Length = 48;
  v11.RootDirectory = a2;
  v11.Attributes = OBJ_KERNEL_HANDLE;
  v11.ObjectName = a3;
  v9 = IoCreateFileSpecifyDeviceObjectHint(
         &FileHandle,
         0x100002u,
         &v11,
         &IoStatusBlock,
         0LL,
         0,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_OPEN,
         FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_REPARSE_POINT,
         0LL,
         0,
         CreateFileTypeNone,
         0LL,
         0x900u,
         *(PVOID *)(*(_QWORD *)(v5 + 248) + 8LL));
  if ( v9 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v6 = v9;
      if ( (unsigned int)v9 < 0xFFFFFFED
        && v9 != STATUS_MORE_PROCESSING_REQUIRED
        && v9 != STATUS_END_OF_FILE
        && (unsigned int)(v9 + 2147483643) > 1
        && v9 != STATUS_CANT_WAIT )
      {
        v7 = 4525999;
LABEL_9:
        NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
        goto LABEL_22;
      }
      goto LABEL_22;
    }
LABEL_21:
    v6 = v9;
    goto LABEL_22;
  }
  v9 = ZwSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 8u, FileStorageReserveIdInformation);
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_21;
  }
  v6 = v9;
  if ( v9 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
    && v9
    && (unsigned int)(v9 - 298) > 1
    && (unsigned int)v9 < 0xFFFFFFED
    && v9 != STATUS_CANT_WAIT
    && v9 != STATUS_MORE_PROCESSING_REQUIRED
    && v9 != STATUS_END_OF_FILE
    && (unsigned int)(v9 + 2147483643) > 1
    && v9 != STATUS_PENDING )
  {
    v7 = 4526009;
    goto LABEL_9;
  }
LABEL_22:
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return v6;
}
