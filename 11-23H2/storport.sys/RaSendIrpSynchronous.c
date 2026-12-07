/*
 * XREFs of RaSendIrpSynchronous
 * Callers:
 *     RaForwardIrpSynchronous
 *     RaidBusEnumeratorIssueSynchronousRequest
 *     RaidUnitLogSenseCommandSrb
 *     RaidUnitResetTarget
 *     RaidUnitResetUnit
 *     RaidUnitSendSrbIoControlSynchronously
 *     RaidUnitSendSrbProtocolCommandSynchronously
 *     RaQueryInterface
 *     RaUnitAtaPassThroughIoctl
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitSmartDataIoctl
 *     RaUnitSmartReturnStatus
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     <none>
 */

__int64 __fastcall RaSendIrpSynchronous(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned __int32 v5; // ebx
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&RiSignalCompletion;
  CurrentStackLocation[-1].Context = &Event;
  CurrentStackLocation[-1].Control = -32;
  v5 = IofCallDriver(DeviceObject, Irp);
  if ( v5 == 259 )
  {
    v5 = 0;
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  return v5;
}
