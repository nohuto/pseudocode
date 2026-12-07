/*
 * XREFs of FsRtlIssueDeviceIoControl
 * Callers:
 *     FsRtlGetSectorSizeInformation
 *     FsRtlVolumeDeviceToCorrelationId
 * Callees:
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 */

NTSTATUS FsRtlIssueDeviceIoControl(
        PDEVICE_OBJECT DeviceObject,
        ULONG IoCtl,
        UCHAR Flags,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        PULONG_PTR IosbInformation)
{
  PIRP v12; // rax
  int Status; // ecx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v12 = IoBuildDeviceIoControlRequest(
          IoCtl,
          DeviceObject,
          InputBuffer,
          InputBufferLength,
          OutputBuffer,
          OutputBufferLength,
          0,
          &Object,
          &IoStatusBlock);
  if ( !v12 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v12->Tail.Overlay.CurrentStackLocation[-1].Flags |= Flags;
  Status = IofCallDriver(DeviceObject, v12);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    if ( IosbInformation )
    {
      *IosbInformation = IoStatusBlock.Information;
    }
  }
  return Status;
}
