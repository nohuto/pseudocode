/*
 * XREFs of ExpGetPartitionTableInfo
 * Callers:
 *     ExpDiskEnumCallback
 *     ExpFindDiskSignature
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwDeviceIoControlFile
 *     ZwOpenFile
 */

NTSTATUS __fastcall ExpGetPartitionTableInfo(PCWSTR SourceString, _QWORD *a2)
{
  NTSTATUS result; // eax
  SIZE_T OutputBufferLength; // rsi
  SIZE_T i; // rdx
  NTSTATUS v6; // edi
  PVOID OutputBuffer; // rbx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+17h] BYREF
  HANDLE FileHandle; // [rsp+D0h] [rbp+77h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  DestinationString = 0LL;
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenFile(
             &FileHandle,
             0x100080u,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE,
             FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
  if ( result >= 0 )
  {
    LODWORD(OutputBufferLength) = 2352;
    for ( i = 2352LL; ; i = OutputBufferLength )
    {
      OutputBuffer = ExAllocatePool2(POOL_FLAG_NON_PAGED, i, 'rvnE');
      if ( !OutputBuffer )
      {
        ZwClose(FileHandle);
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      v6 = ZwDeviceIoControlFile(
             FileHandle,
             0LL,
             0LL,
             0LL,
             &IoStatusBlock,
             0x70050u,
             0LL,
             0,
             OutputBuffer,
             OutputBufferLength);
      if ( v6 >= 0 )
      {
        break;
      }
      ExFreePoolWithTag(OutputBuffer, 0);
      if ( v6 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_10;
      }
      OutputBufferLength = (unsigned int)(2 * OutputBufferLength);
    }
    *a2 = OutputBuffer;
LABEL_10:
    ZwClose(FileHandle);
    return v6;
  }
  return result;
}
