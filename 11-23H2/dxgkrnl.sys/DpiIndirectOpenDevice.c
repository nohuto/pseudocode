/*
 * XREFs of DpiIndirectOpenDevice
 * Callers:
 *     DpiFdoOpenDeviceFileObjectIfNeeded
 * Callees:
 *     ?DpiIndirectGetObjectName@@YAJPEAXPEAPEAU_OBJECT_NAME_INFORMATION@@@Z
 */

__int64 __fastcall DpiIndirectOpenDevice(_DEVICE_OBJECT *a1, PVOID *a2)
{
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  PDEVICE_OBJECT v4; // rsi
  int ObjectName; // eax
  UNICODE_STRING *v6; // rbx
  NTSTATUS v7; // edi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+A0h] [rbp+30h] BYREF
  PVOID Object; // [rsp+A8h] [rbp+38h] BYREF

  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(a1);
  FileHandle = 0LL;
  v4 = DeviceAttachmentBaseRef;
  ObjectName = DpiIndirectGetObjectName(DeviceAttachmentBaseRef, (struct _OBJECT_NAME_INFORMATION **)&FileHandle);
  v6 = (UNICODE_STRING *)FileHandle;
  v7 = ObjectName;
  if ( ObjectName >= 0 )
  {
    *(&ObjectAttributes.Length + 1) = 0;
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    FileHandle = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    IoStatusBlock = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = v6;
    KeEnterCriticalRegion();
    v7 = ZwOpenFile(
           &FileHandle,
           GENERIC_READ,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_WRITE,
           FILE_NON_DIRECTORY_FILE|FILE_SESSION_AWARE);
    if ( v7 >= 0 )
    {
      Object = 0LL;
      v7 = ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
      if ( v7 >= 0 )
      {
        *a2 = Object;
      }
      ZwClose(FileHandle);
    }
    KeLeaveCriticalRegion();
  }
  ObfDereferenceObject(v4);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)v7;
}
