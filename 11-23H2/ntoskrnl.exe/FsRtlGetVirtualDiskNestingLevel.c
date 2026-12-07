/*
 * XREFs of FsRtlGetVirtualDiskNestingLevel
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     FsRtlQueryMaximumVirtualDiskNestingLevel
 *     IofCallDriver
 *     IopBuildDeviceIoControlRequest
 *     IoSetThreadHardErrorMode
 *     KeWaitForSingleObject
 */

NTSTATUS __stdcall FsRtlGetVirtualDiskNestingLevel(
        PDEVICE_OBJECT DeviceObject,
        PULONG NestingLevel,
        PULONG NestingFlags)
{
  unsigned __int64 DeviceType; // rax
  ULONG MaximumVirtualDiskNestingLevel; // esi
  ULONG v8; // edi
  __int64 v9; // rcx
  BOOLEAN v10; // r12
  IRP *v11; // rax
  NTSTATUS CompletionMode; // ebx
  ULONG v14; // edx
  struct _KEVENT Object; // [rsp+50h] [rbp-29h] BYREF
  struct _NAMED_PIPE_CREATE_PARAMETERS v16; // [rsp+68h] [rbp-11h] BYREF
  ULONG v17; // [rsp+90h] [rbp+17h]
  __int64 retaddr; // [rsp+D8h] [rbp+5Fh]

  DeviceType = DeviceObject->DeviceType;
  Object.Header.Reserved1 = 0;
  MaximumVirtualDiskNestingLevel = 0;
  v8 = 1;
  *(_OWORD *)&v16.CompletionMode = 0LL;
  if ( (unsigned int)DeviceType > 0x24 )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  v9 = 0x100000018CLL;
  if ( !_bittest64(&v9, DeviceType) )
  {
    return STATUS_INVALID_DEVICE_REQUEST;
  }
  LOWORD(Object.Header.Lock) = 0;
  Object.Header.WaitListHead.Blink = &Object.Header.WaitListHead;
  Object.Header.Size = 6;
  Object.Header.WaitListHead.Flink = &Object.Header.WaitListHead;
  Object.Header.SignalState = 0;
  v10 = IoSetThreadHardErrorMode(0);
  *(_QWORD *)&v16.NamedPipeType = 1LL;
  v17 = 0;
  *(_OWORD *)&v16.DefaultTimeout.LowPart = 0LL;
  v11 = IopBuildDeviceIoControlRequest(
          0x2D1190u,
          (__int64)DeviceObject,
          &v16,
          8u,
          (__int64)&v16.DefaultTimeout,
          0x14u,
          0,
          &Object,
          (struct _IO_STATUS_BLOCK *)&v16.CompletionMode,
          retaddr);
  if ( !v11 )
  {
    CompletionMode = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_9;
  }
  CompletionMode = IofCallDriver(DeviceObject, v11);
  if ( CompletionMode == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    CompletionMode = v16.CompletionMode;
  }
  if ( CompletionMode >= 0 )
  {
    if ( *(_QWORD *)&v16.InboundQuota >= 0x14uLL && v16.DefaultTimeout.LowPart == 1 )
    {
      if ( v17 > FsRtlQueryMaximumVirtualDiskNestingLevel() )
      {
        MaximumVirtualDiskNestingLevel = FsRtlQueryMaximumVirtualDiskNestingLevel();
      }
      else if ( v17 )
      {
        MaximumVirtualDiskNestingLevel = v17;
      }
      if ( BYTE4(v16.DefaultTimeout.QuadPart) )
      {
        v8 = 0;
      }
      v14 = v8;
      v8 |= 2u;
      if ( (*(&v16.TimeoutSpecified + 4) & 2) == 0 )
      {
        v8 = v14;
      }
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  if ( CompletionMode != STATUS_INSUFFICIENT_RESOURCES )
  {
LABEL_8:
    CompletionMode = 0;
  }
LABEL_9:
  *NestingLevel = MaximumVirtualDiskNestingLevel;
  if ( NestingFlags )
  {
    *NestingFlags = v8;
  }
  IoSetThreadHardErrorMode(v10);
  return CompletionMode;
}
