/*
 * XREFs of IopStoreBootDriveLetter
 * Callers:
 *     IopMarkBootPartition
 * Callees:
 *     IofCallDriver
 *     IoGetDeviceObjectPointer
 *     IopBuildDeviceIoControlRequest
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     RtlGetHostNtSystemRoot
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintf
 *     RtlWriteRegistryValue
 */

__int64 __fastcall IopStoreBootDriveLetter(__int64 a1)
{
  NTSTATUS DeviceObjectPointer; // ebx
  IRP *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  UNICODE_STRING *HostNtSystemRoot; // rdi
  unsigned __int16 v9; // ax
  PFILE_OBJECT FileObject; // [rsp+50h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-1h] BYREF
  struct _IO_STATUS_BLOCK v13; // [rsp+68h] [rbp+Fh] BYREF
  struct _KEVENT Object[2]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 retaddr; // [rsp+B8h] [rbp+5Fh]
  char v16; // [rsp+C8h] [rbp+6Fh] BYREF
  int ValueData; // [rsp+D0h] [rbp+77h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+D8h] [rbp+7Fh] BYREF

  ValueData = 0;
  DeviceObject = 0LL;
  DestinationString = 0LL;
  v16 = 0;
  memset(Object, 0, 24);
  v13 = 0LL;
  FileObject = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\MountPointManager");
  DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x80u, &FileObject, &DeviceObject);
  if ( DeviceObjectPointer >= 0 )
  {
    Object[0].Header.WaitListHead.Blink = &Object[0].Header.WaitListHead;
    Object[0].Header.Size = 6;
    Object[0].Header.WaitListHead.Flink = &Object[0].Header.WaitListHead;
    Object[0].Header.SignalState = 0;
    v3 = IopBuildDeviceIoControlRequest(
           0x6DC044u,
           (__int64)DeviceObject,
           0LL,
           0,
           (__int64)&v16,
           1u,
           0,
           Object,
           &v13,
           retaddr);
    if ( v3 )
    {
      DeviceObjectPointer = IofCallDriver(DeviceObject, v3);
      if ( DeviceObjectPointer == STATUS_PENDING )
      {
        KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
        DeviceObjectPointer = v13.Status;
      }
      if ( DeviceObjectPointer >= 0 )
      {
        HostNtSystemRoot = (UNICODE_STRING *)RtlGetHostNtSystemRoot(v5, v4, v6, v7);
        HostNtSystemRoot->Buffer = (wchar_t *)(MmWriteableSharedUserData + 48);
        HostNtSystemRoot->MaximumLength = 520;
        DeviceObjectPointer = RtlUnicodeStringPrintf(HostNtSystemRoot, L"%C:%S", (unsigned int)v16, a1);
        if ( DeviceObjectPointer >= 0 )
        {
          v9 = HostNtSystemRoot->Length - 2;
          HostNtSystemRoot->Length = v9;
          HostNtSystemRoot->Buffer[(unsigned __int64)v9 >> 1] = 0;
          ValueData = v16;
          DeviceObjectPointer = RtlWriteRegistryValue(2u, 0LL, L"SystemBootDriveLetter", 4u, &ValueData, 4u);
        }
      }
    }
    else
    {
      DeviceObjectPointer = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  if ( FileObject )
  {
    ObfDereferenceObjectWithTag(FileObject, 'tlfD');
  }
  return (unsigned int)DeviceObjectPointer;
}
