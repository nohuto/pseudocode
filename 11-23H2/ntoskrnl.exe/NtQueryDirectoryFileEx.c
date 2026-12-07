/*
 * XREFs of NtQueryDirectoryFileEx
 * Callers:
 *     NtQueryDirectoryFile
 * Callees:
 *     BuildQueryDirectoryIrp
 *     IopSynchronousServiceTail
 */

NTSTATUS NtQueryDirectoryFileEx(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        ULONG QueryFlags,
        PCUNICODE_STRING FileName)
{
  NTSTATUS result; // eax
  SIZE_T v11; // [rsp+38h] [rbp-49h]
  __int64 v12; // [rsp+40h] [rbp-41h]
  __int64 v13; // [rsp+58h] [rbp-29h]
  char v14; // [rsp+88h] [rbp+7h] BYREF
  char v15; // [rsp+89h] [rbp+8h] BYREF
  struct _FILE_OBJECT *v16; // [rsp+90h] [rbp+Fh] BYREF
  PIRP Irp; // [rsp+98h] [rbp+17h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+A0h] [rbp+1Fh] BYREF

  DeviceObject = 0LL;
  Irp = 0LL;
  v16 = 0LL;
  LODWORD(v12) = FileInformationClass;
  LODWORD(v11) = Length;
  v14 = 0;
  v15 = 0;
  result = BuildQueryDirectoryIrp(
             FileHandle,
             Event,
             (__int64)ApcRoutine,
             ApcContext,
             (unsigned __int64)IoStatusBlock,
             FileInformation,
             v11,
             v12,
             QueryFlags,
             (__int128 *)FileName,
             v13,
             &v14,
             &DeviceObject,
             &Irp,
             (PVOID *)&v16,
             (_KEVENT *)&v15);
  if ( !result )
  {
    return IopSynchronousServiceTail(DeviceObject, Irp, v16, 1, v15, v14, 2u);
  }
  return result;
}
