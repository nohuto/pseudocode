/*
 * XREFs of SbpStartLanman
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IofCallDriver
 *     IoGetDeviceObjectPointer
 *     IopBuildDeviceIoControlRequest
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 */

__int64 SbpStartLanman()
{
  struct _NAMED_PIPE_CREATE_PARAMETERS *v0; // rsi
  void *v1; // rbx
  NTSTATUS DeviceObjectPointer; // eax
  PFILE_OBJECT v3; // r14
  NTSTATUS Status; // edi
  char *Pool2; // rax
  PDEVICE_OBJECT v6; // rdx
  IRP *v7; // rax
  IRP *v8; // rdx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _DEVICE_OBJECT *v10; // rcx
  struct _NAMED_PIPE_CREATE_PARAMETERS *v11; // rax
  PDEVICE_OBJECT v12; // rdx
  IRP *v13; // rax
  IRP *v14; // rdx
  struct _IO_STACK_LOCATION *v15; // rax
  struct _DEVICE_OBJECT *v16; // rcx
  struct _KEVENT Object; // [rsp+58h] [rbp-29h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+70h] [rbp-11h] BYREF
  PFILE_OBJECT FileObject; // [rsp+78h] [rbp-9h] BYREF
  struct _IO_STATUS_BLOCK v21; // [rsp+80h] [rbp-1h] BYREF
  struct _NAMED_PIPE_CREATE_PARAMETERS v22; // [rsp+90h] [rbp+Fh] BYREF
  __int64 retaddr; // [rsp+E0h] [rbp+5Fh]

  DeviceObject = 0LL;
  memset(&Object, 0, sizeof(Object));
  FileObject = 0LL;
  v0 = 0LL;
  v21 = 0LL;
  v1 = 0LL;
  memset(&v22, 0, 36);
  DeviceObjectPointer = IoGetDeviceObjectPointer(
                          (PUNICODE_STRING)&LanmanRedirectorName,
                          0x10000000u,
                          &FileObject,
                          &DeviceObject);
  v3 = FileObject;
  Status = DeviceObjectPointer;
  if ( DeviceObjectPointer < 0 )
  {
    goto LABEL_12;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x8CuLL, 'BbmS');
  v1 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_3;
  }
  *((_DWORD *)Pool2 + 15) = -1;
  *((_DWORD *)Pool2 + 4) = 5;
  *(_DWORD *)Pool2 = 3600;
  *((_DWORD *)Pool2 + 2) = 16;
  *((_DWORD *)Pool2 + 1) = 250;
  *((_DWORD *)Pool2 + 3) = 600;
  *((_DWORD *)Pool2 + 5) = 45;
  *((_DWORD *)Pool2 + 9) = 10;
  *((_DWORD *)Pool2 + 6) = 512;
  *((_DWORD *)Pool2 + 7) = 17;
  *((_DWORD *)Pool2 + 8) = 6144;
  *((_DWORD *)Pool2 + 10) = 500;
  *((_DWORD *)Pool2 + 12) = 500;
  *((_DWORD *)Pool2 + 11) = 10;
  *((_DWORD *)Pool2 + 14) = 45;
  *((_DWORD *)Pool2 + 18) = 5;
  v6 = DeviceObject;
  *((_DWORD *)Pool2 + 13) = 40;
  *((_DWORD *)Pool2 + 16) = 3;
  *((_DWORD *)Pool2 + 17) = 20;
  *(_QWORD *)(Pool2 + 76) = 60LL;
  *((_DWORD *)Pool2 + 21) = 1;
  *((_DWORD *)Pool2 + 22) = 1;
  *((_DWORD *)Pool2 + 23) = 1;
  *((_DWORD *)Pool2 + 24) = 1;
  *((_DWORD *)Pool2 + 25) = 1;
  *((_DWORD *)Pool2 + 26) = 1;
  *((_DWORD *)Pool2 + 27) = 1;
  *((_DWORD *)Pool2 + 28) = 1;
  *((_DWORD *)Pool2 + 29) = 1;
  *((_DWORD *)Pool2 + 30) = 1;
  *((_DWORD *)Pool2 + 31) = 1;
  *((_DWORD *)Pool2 + 32) = 1;
  *(_QWORD *)(Pool2 + 132) = 1LL;
  Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
  Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
  LOWORD(Object.Header.Lock) = 1;
  Object.Header.Size = 6;
  Object.Header.SignalState = 0;
  v7 = IopBuildDeviceIoControlRequest(
         0x80140191,
         (__int64)v6,
         &v22,
         0x24u,
         (__int64)Pool2,
         0x8Cu,
         0,
         &Object,
         &v21,
         retaddr);
  v8 = v7;
  if ( !v7 )
  {
    goto LABEL_3;
  }
  CurrentStackLocation = v7->Tail.Overlay.CurrentStackLocation;
  v10 = DeviceObject;
  CurrentStackLocation[-1].FileObject = v3;
  CurrentStackLocation[-1].MajorFunction = 13;
  Status = IofCallDriver(v10, v8);
  if ( Status == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    Status = v21.Status;
  }
  if ( Status >= 0 )
  {
    v11 = (struct _NAMED_PIPE_CREATE_PARAMETERS *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x7EuLL, 'BbmS');
    v0 = v11;
    if ( v11 )
    {
      *(&v11[1].TimeoutSpecified + 1) |= 1u;
      v12 = DeviceObject;
      LOBYTE(v11[2].MaximumInstances) = 1;
      v11[1].TimeoutSpecified = 31;
      LOWORD(v11->MaximumInstances) = 222;
      v11[2].ReadMode = 30;
      v11[2].CompletionMode = 30;
      HIWORD(v11[2].MaximumInstances) = 26;
      v11->OutboundQuota = 28800;
      v11->DefaultTimeout.LowPart = 28800;
      *(_DWORD *)&v11->TimeoutSpecified = 20;
      v11[1].NamedPipeType = 20;
      v11[1].DefaultTimeout.LowPart = 20;
      *((_DWORD *)&v11[1].TimeoutSpecified + 1) = 604800;
      v11[2].NamedPipeType = 10;
      v11->DefaultTimeout.HighPart = 0x8000;
      *((_DWORD *)&v11->TimeoutSpecified + 1) = 5;
      v11[1].ReadMode = 2048;
      v11[1].CompletionMode = 32;
      v11[1].MaximumInstances = 512;
      v11[1].InboundQuota = 0x1000000;
      v11[1].OutboundQuota = 0x100000;
      *(_OWORD *)&v11[2].InboundQuota = *(_OWORD *)L"\\Device\\vmsmb";
      *(_QWORD *)&v11[2].TimeoutSpecified = *(_QWORD *)L"vmsmb";
      LOWORD(v11[3].NamedPipeType) = aDeviceVmsmb[12];
      Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
      Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
      LOWORD(Object.Header.Lock) = 1;
      Object.Header.Size = 6;
      Object.Header.SignalState = 0;
      v13 = IopBuildDeviceIoControlRequest(0x1403A0u, (__int64)v12, v11, 0x7Eu, 0LL, 0, 0, &Object, &v21, retaddr);
      v14 = v13;
      if ( v13 )
      {
        v15 = v13->Tail.Overlay.CurrentStackLocation;
        v16 = DeviceObject;
        v15[-1].FileObject = v3;
        v15[-1].MajorFunction = 13;
        Status = IofCallDriver(v16, v14);
        if ( Status == STATUS_PENDING )
        {
          KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
          Status = v21.Status;
        }
        goto LABEL_12;
      }
    }
LABEL_3:
    Status = STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_12:
  if ( v3 )
  {
    ObfDereferenceObjectWithTag(v3, 'tlfD');
  }
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 'BbmS');
  }
  if ( v0 )
  {
    ExFreePoolWithTag(v0, 'BbmS');
  }
  return (unsigned int)Status;
}
