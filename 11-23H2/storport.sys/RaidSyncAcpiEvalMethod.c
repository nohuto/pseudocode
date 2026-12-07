/*
 * XREFs of RaidSyncAcpiEvalMethod
 * Callers:
 *     RaidEvaluateDsmLedState
 *     StorPortpInvokeAcpiMethod
 * Callees:
 *     WPP_SF_qq
 */

__int64 __fastcall RaidSyncAcpiEvalMethod(
        PDEVICE_OBJECT DeviceObject,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PLARGE_INTEGER Timeout,
        ULONG OutputBufferLength,
        _DWORD *a6)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  NTSTATUS Status; // ebx
  PIRP v12; // rax
  _DWORD *v13; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-48h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-38h] BYREF

  memset(&Event, 0, sizeof(Event));
  AttachedDeviceReference = 0LL;
  IoStatusBlock = 0LL;
  if ( KeGetCurrentIrql() )
  {
    Status = STATUS_INVALID_LEVEL;
    goto LABEL_9;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v12 = IoBuildDeviceIoControlRequest(
          0x32C000u,
          AttachedDeviceReference,
          InputBuffer,
          InputBufferLength,
          Timeout,
          OutputBufferLength,
          0,
          &Event,
          &IoStatusBlock);
  if ( !v12 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(
        WPP_GLOBAL_Control->Logger,
        0xDu,
        (__int64)&WPP_24938a26a07d3c9c8bc804d31f2a9bef_Traceguids,
        DeviceObject,
        AttachedDeviceReference);
    }
    Status = STATUS_INSUFFICIENT_RESOURCES;
LABEL_9:
    v13 = a6;
    if ( !a6 )
    {
      goto LABEL_11;
    }
    goto LABEL_10;
  }
  v12->IoStatus.Status = -1073741637;
  Status = IofCallDriver(AttachedDeviceReference, v12);
  if ( Status == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 && !IoStatusBlock.Information && OutputBufferLength )
  {
    Status = STATUS_UNSUCCESSFUL;
  }
  v13 = a6;
  if ( a6 )
  {
    if ( Status < 0 )
    {
LABEL_10:
      *v13 = 0;
      goto LABEL_11;
    }
    *a6 = IoStatusBlock.Information;
  }
LABEL_11:
  if ( AttachedDeviceReference )
  {
    ObfDereferenceObject(AttachedDeviceReference);
  }
  return (unsigned int)Status;
}
