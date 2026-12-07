/*
 * XREFs of CmpVolumeContextStart
 * Callers:
 *     CmpVolumeContextCreate
 * Callees:
 *     CmpUuidCreate
 *     ExFreePoolWithTag
 *     IoVolumeDeviceToGuid
 *     IoVolumeDeviceToGuidPath
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateFile
 */

__int64 __fastcall CmpVolumeContextStart(__int64 a1, __int64 a2, void *a3)
{
  NTSTATUS v6; // ebx
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+17h] BYREF
  HANDLE FileHandle; // [rsp+D0h] [rbp+67h] BYREF
  PVOID Object; // [rsp+D8h] [rbp+6Fh] BYREF

  DestinationString = 0LL;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  RtlInitUnicodeString(&DestinationString, 0LL);
  *(_QWORD *)(a1 + 16) = a2;
  if ( a3 )
  {
    v6 = IoVolumeDeviceToGuid(a3, (GUID *)(a1 + 32));
    if ( v6 >= 0 )
    {
      v6 = IoVolumeDeviceToGuidPath(a3, &DestinationString);
      if ( v6 >= 0 )
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v6 = ZwCreateFile(
               &FileHandle,
               0x180u,
               &ObjectAttributes,
               &IoStatusBlock,
               0LL,
               0,
               FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
               FILE_OPEN,
               FILE_NON_DIRECTORY_FILE,
               0LL,
               0);
        if ( v6 >= 0 )
        {
          Object = 0LL;
          v6 = ObReferenceObjectByHandle(FileHandle, 0x180u, *(POBJECT_TYPE *)CmIoFileObjectType, 0, &Object, 0LL);
          *(_QWORD *)(a1 + 48) = Object;
          if ( v6 >= 0 )
          {
            v6 = 0;
          }
        }
      }
    }
  }
  else
  {
    v6 = CmpUuidCreate((UUID *)(a1 + 32));
    if ( v6 >= 0 )
    {
      v6 = 0;
    }
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  return (unsigned int)v6;
}
