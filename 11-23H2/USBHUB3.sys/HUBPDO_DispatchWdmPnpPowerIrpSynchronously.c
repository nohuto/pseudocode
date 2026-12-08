/*
 * XREFs of HUBPDO_DispatchWdmPnpPowerIrpSynchronously
 * Callers:
 *     HUBPDO_EvtDeviceWdmIrpPnPPowerPreprocess
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall HUBPDO_DispatchWdmPnpPowerIrpSynchronously(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v5; // rax
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                             + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v5 = a2->Tail.Overlay.CurrentStackLocation;
  v5[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))USBD_SyncCompletionRoutine;
  v5[-1].Context = &Event;
  v5[-1].Control = -32;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, PIRP))(WdfFunctions_01015 + 272))(WdfDriverGlobals, a1, a2);
  return KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
}
