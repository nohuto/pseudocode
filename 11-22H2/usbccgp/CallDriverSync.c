/*
 * XREFs of CallDriverSync @ 0x1C0026BF0
 * Callers:
 *     DispatchFdoPnp @ 0x1C0022C30 (DispatchFdoPnp.c)
 *     GetParentFdoCapabilities @ 0x1C0025D64 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C0025F10 (StartParentFdo.c)
 *     RegisterCompositeDevice @ 0x1C002AB48 (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C002ACDC (UnregisterCompositeDevice.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002BB00 (IsFunctionRemoteWakeCapable.c)
 *     SetFunctionHandleData @ 0x1C002BE58 (SetFunctionHandleData.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     SetCompletionRoutine @ 0x1C0006C60 (SetCompletionRoutine.c)
 *     WaitForSignal @ 0x1C0023410 (WaitForSignal.c)
 */

__int64 __fastcall CallDriverSync(PDEVICE_OBJECT DeviceObject, PIRP Irp, char a3, _DEVICE_OBJECT *a4)
{
  NTSTATUS v8; // ebx
  int v9; // edx
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-28h] BYREF
  struct _KEVENT Event; // [rsp+48h] [rbp-20h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  SetCompletionRoutine(
    (int)WPP_MAIN_CB.Dpc.DeferredRoutine,
    a4,
    Irp,
    (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
    &Event);
  v8 = IofCallDriver(DeviceObject, Irp);
  if ( v8 == 259 )
  {
    if ( !a3 )
    {
      WaitForSignal(&Event, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine);
      return (unsigned int)Irp->IoStatus.Status;
    }
    Timeout.QuadPart = -50000000LL;
    v8 = KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout);
    if ( v8 == 258 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_d(
          WPP_MAIN_CB.Dpc.DeferredRoutine,
          v9,
          8,
          10,
          (__int64)&WPP_37527ffa9cec34003b585c6763c03467_Traceguids,
          5000);
      }
      DbgPrint("USBCCGP: CallDriverSync timed out after %d ms\n", 5000);
      if ( IoCancelIrp(Irp) )
      {
        v8 = -1073741823;
        Irp->IoStatus.Status = -1073741823;
      }
      WaitForSignal(&Event, "event (waiting for canceled irp to complete)", (__int64)WPP_MAIN_CB.Dpc.DeferredRoutine);
    }
  }
  if ( v8 < 0 )
    return (unsigned int)v8;
  else
    return (unsigned int)Irp->IoStatus.Status;
}
