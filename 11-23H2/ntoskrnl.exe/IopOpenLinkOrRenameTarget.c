/*
 * XREFs of IopOpenLinkOrRenameTarget
 * Callers:
 *     IoSetInformation
 *     NtSetInformationFile
 * Callees:
 *     __security_check_cookie
 *     IoConvertFileHandleToKernelHandle
 *     IoCreateFileEx
 *     IoGetRelatedDeviceObject
 *     IopGetBasicInformationFile
 *     IopGetFileObjectExtension
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

int __fastcall IopOpenLinkOrRenameTarget(HANDLE *a1, IRP *a2, __int64 a3, struct _FILE_OBJECT *a4)
{
  bool v4; // zf
  ACCESS_MASK v8; // edi
  HANDLE v10; // rsi
  int result; // eax
  void *v12; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  char v14; // al
  char v15; // cl
  PVOID *FileObjectExtension; // rax
  struct _FILE_OBJECT *v17; // rcx
  _QWORD *v18; // r8
  NTSTATUS v19; // ebx
  struct _FILE_OBJECT *v20; // rdi
  struct _DEVICE_OBJECT *RelatedDeviceObject; // rbx
  HANDLE FileHandle; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  PVOID Object; // [rsp+90h] [rbp-70h] BYREF
  struct _IO_DRIVER_CREATE_CONTEXT DriverContext; // [rsp+98h] [rbp-68h] BYREF
  __int64 v26; // [rsp+B8h] [rbp-48h]
  _WORD v27[2]; // [rsp+C0h] [rbp-40h] BYREF
  int v28; // [rsp+C4h] [rbp-3Ch]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+D0h] [rbp-30h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-28h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+108h] [rbp+8h] BYREF
  _OWORD v33[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v34; // [rsp+138h] [rbp+38h]

  FileHandle = 0LL;
  v4 = (a4->Flags & 0x800) == 0;
  Handle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v8 = 2;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v28 = 0;
  IoStatusBlock = 0LL;
  v10 = 0LL;
  HandleInformation = 0LL;
  memset(v33, 0, sizeof(v33));
  v34 = 0LL;
  memset(&DriverContext.Size + 1, 0, 22);
  if ( v4 )
  {
    result = IopGetBasicInformationFile(a4, (struct _IRP *)v33);
    if ( result < 0 )
    {
      return result;
    }
    if ( (v34 & 0x10) != 0 )
    {
      v8 = 4;
    }
  }
  v12 = *(void **)(a3 + 8);
  if ( v12 )
  {
    if ( KeGetCurrentThread()->PreviousMode == 1 )
    {
      result = IoConvertFileHandleToKernelHandle(v12, 1, 0, 0, &Handle);
      if ( result < 0 )
      {
        return result;
      }
      v10 = Handle;
    }
    else
    {
      v10 = *(HANDLE *)(a3 + 8);
      Handle = v10;
    }
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v27[0] = *(_WORD *)(a3 + 16);
  v27[1] = v27[0];
  v29 = a3 + 20;
  v14 = ~(unsigned __int8)(a4->Flags >> 11);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = v10;
  v15 = ~CurrentStackLocation[-1].Flags;
  v26 = 1LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v27;
  ObjectAttributes.Attributes = v14 & 0x40 | ((v15 & 1) << 10) | 0x200;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  DriverContext.Size = 40;
  memset(&DriverContext.Size + 1, 0, 22);
  FileObjectExtension = (PVOID *)IopGetFileObjectExtension(a4, 1, 0LL);
  if ( FileObjectExtension )
  {
    DriverContext.DeviceObjectHint = *FileObjectExtension;
  }
  DriverContext.TxnParameters = (PTXN_PARAMETER_BLOCK)IopGetFileObjectExtension(v17, 0, v18);
  v19 = IoCreateFileEx(
          &FileHandle,
          v8 | 0x100000,
          &ObjectAttributes,
          &IoStatusBlock,
          0LL,
          0,
          FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
          FILE_OPEN,
          FILE_OPEN_FOR_BACKUP_INTENT,
          0LL,
          0,
          CreateFileTypeNone,
          0LL,
          ((CurrentStackLocation[-1].Flags & 1) == 0) | 0x104,
          &DriverContext);
  if ( v19 >= 0 )
  {
    Object = 0LL;
    v19 = ObReferenceObjectByHandle(FileHandle, v8, (POBJECT_TYPE)IoFileObjectType, 0, &Object, &HandleInformation);
    if ( v19 < 0 )
    {
      ObCloseHandle(FileHandle, 0);
    }
    else
    {
      v20 = (struct _FILE_OBJECT *)Object;
      ObfDereferenceObject(Object);
      RelatedDeviceObject = IoGetRelatedDeviceObject(a4);
      if ( IoGetRelatedDeviceObject(v20) == RelatedDeviceObject )
      {
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (LONGLONG)v20;
        v19 = 0;
        *a1 = FileHandle;
      }
      else
      {
        ObCloseHandle(FileHandle, 0);
        v19 = STATUS_NOT_SAME_DEVICE;
      }
    }
  }
  if ( v10 )
  {
    if ( KeGetCurrentThread()->PreviousMode == 1 )
    {
      ObCloseHandle(Handle, 0);
    }
  }
  return v19;
}
