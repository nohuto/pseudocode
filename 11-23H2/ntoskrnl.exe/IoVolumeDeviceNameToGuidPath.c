/*
 * XREFs of IoVolumeDeviceNameToGuidPath
 * Callers:
 *     IoVolumeDeviceNameToGuid
 *     IoVolumeDeviceToGuidPath
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetDeviceObjectPointer
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memmove
 *     ObfDereferenceObject
 *     RtlInitUnicodeString
 */

NTSTATUS IoVolumeDeviceNameToGuidPath(PUNICODE_STRING VolumeDeviceName, PUNICODE_STRING GuidPath)
{
  int Length; // eax
  _DWORD *OutputBuffer; // rdi
  char v6; // r13
  ULONG v7; // r14d
  char *Pool2; // rax
  void *v9; // r15
  int DeviceObjectPointer; // ebx
  struct _DEVICE_OBJECT *v11; // r12
  IRP *v12; // rax
  ULONG OutputBufferLength; // ebx
  IRP *v14; // rax
  unsigned int v15; // r14d
  const wchar_t *v16; // r12
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  wchar_t *v19; // rax
  char v21; // [rsp+50h] [rbp-59h]
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-51h] BYREF
  PFILE_OBJECT FileObject; // [rsp+60h] [rbp-49h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-41h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-19h] BYREF
  LARGE_INTEGER Timeout; // [rsp+A0h] [rbp-9h] BYREF

  Length = VolumeDeviceName->Length;
  v21 = 0;
  FileObject = 0LL;
  DeviceObject = 0LL;
  OutputBuffer = 0LL;
  v6 = 0;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  if ( (unsigned __int16)Length > 0xF000u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = Length + 26;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(Length + 26), ' G2D');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *(_DWORD *)Pool2 = 0;
  *((_WORD *)Pool2 + 2) = 0;
  *((_DWORD *)Pool2 + 2) = 0;
  *((_WORD *)Pool2 + 6) = 0;
  *((_DWORD *)Pool2 + 4) = 24;
  *((_WORD *)Pool2 + 10) = VolumeDeviceName->Length;
  memmove(Pool2 + 24, VolumeDeviceName->Buffer, VolumeDeviceName->Length);
  RtlInitUnicodeString(&DestinationString, L"\\Device\\MountPointManager");
  DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x80u, &FileObject, &DeviceObject);
  if ( DeviceObjectPointer >= 0 )
  {
    v6 = 1;
    OutputBuffer = &Timeout;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v11 = DeviceObject;
    v12 = IoBuildDeviceIoControlRequest(0x6D0008u, DeviceObject, v9, v7, &Timeout, 0x20u, 0, &Event, &IoStatusBlock);
    if ( v12 )
    {
      DeviceObjectPointer = IofCallDriver(v11, v12);
      if ( DeviceObjectPointer == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DeviceObjectPointer = IoStatusBlock.Status;
      }
      if ( (int)(DeviceObjectPointer + 0x80000000) >= 0 && DeviceObjectPointer != -2147483643 )
      {
        goto LABEL_18;
      }
      OutputBufferLength = Timeout.LowPart + 32;
      if ( Timeout.LowPart + 32 > 0xFFFF )
      {
        DeviceObjectPointer = -1073741306;
        goto LABEL_18;
      }
      OutputBuffer = ExAllocatePool2(POOL_FLAG_PAGED, OutputBufferLength, ' G2D');
      if ( OutputBuffer )
      {
        v21 = 1;
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v14 = IoBuildDeviceIoControlRequest(
                0x6D0008u,
                v11,
                v9,
                v7,
                OutputBuffer,
                OutputBufferLength,
                0,
                &Event,
                &IoStatusBlock);
        if ( v14 )
        {
          DeviceObjectPointer = IofCallDriver(v11, v14);
          if ( DeviceObjectPointer == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            DeviceObjectPointer = IoStatusBlock.Status;
          }
          if ( DeviceObjectPointer >= 0 )
          {
            DeviceObjectPointer = -1073741275;
            v15 = 0;
            if ( OutputBuffer[1] )
            {
              while ( 1 )
              {
                v16 = (const wchar_t *)((char *)OutputBuffer + (unsigned int)OutputBuffer[6 * v15 + 2]);
                DeviceObject = (PDEVICE_OBJECT)(3LL * v15);
                if ( !wcsnicmp(L"\\??\\Volume", v16, 0xAuLL) )
                {
                  break;
                }
                if ( ++v15 >= OutputBuffer[1] )
                {
                  goto LABEL_18;
                }
              }
              v17 = OutputBuffer[2 * (_QWORD)DeviceObject + 3];
              GuidPath->Length = v17;
              v18 = (unsigned __int16)(v17 + 2);
              GuidPath->MaximumLength = v18;
              v19 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)v18, ' G2D');
              GuidPath->Buffer = v19;
              if ( v19 )
              {
                memmove(v19, v16, GuidPath->Length);
                DeviceObjectPointer = 0;
                GuidPath->Buffer[(unsigned __int64)GuidPath->Length >> 1] = 0;
              }
              else
              {
                DeviceObjectPointer = -1073741670;
                *(_DWORD *)&GuidPath->Length = 0;
              }
            }
          }
          goto LABEL_18;
        }
      }
    }
    DeviceObjectPointer = -1073741670;
  }
LABEL_18:
  ExFreePoolWithTag(v9, 0);
  if ( v21 )
  {
    ExFreePoolWithTag(OutputBuffer, 0);
  }
  if ( v6 )
  {
    ObfDereferenceObject(FileObject);
  }
  return DeviceObjectPointer;
}
