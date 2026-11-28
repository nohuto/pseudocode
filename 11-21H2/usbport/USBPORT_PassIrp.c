/*
 * XREFs of USBPORT_PassIrp @ 0x1C00048B8
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C0008FF0 (USBPORT_FdoPnP.c)
 *     USBPORT_DispatchSystemControl @ 0x1C002CD90 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003D384 (USBPORT_FdoDeviceControlIrp.c)
 * Callees:
 *     USBPORT_Core_FreeIoRequest @ 0x1C0007700 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 */

NTSTATUS __fastcall USBPORT_PassIrp(
        __int64 a1,
        int (__fastcall *a2)(_DEVICE_OBJECT *, _IRP *, void *),
        void *a3,
        char a4,
        char a5,
        char a6,
        PIRP Irp,
        _QWORD *P)
{
  ULONG_PTR v8; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v14; // al
  _IO_STACK_LOCATION *v15; // rcx

  v8 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v8);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( a2 )
  {
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v14 = 0;
    v15 = Irp->Tail.Overlay.CurrentStackLocation;
    v15[-1].CompletionRoutine = a2;
    v15[-1].Context = a3;
    v15[-1].Control = 0;
    if ( a4 )
    {
      v14 = 64;
      v15[-1].Control = 64;
    }
    if ( a5 )
    {
      v14 |= 0x80u;
      v15[-1].Control = v14;
    }
    if ( a6 )
      v15[-1].Control = v14 | 0x20;
  }
  else
  {
    ++Irp->CurrentLocation;
    Irp->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
    if ( P )
    {
      USBPORT_Core_GetIoRequestFromObject(P[2], Irp);
      USBPORT_Core_FreeIoRequest(P);
    }
  }
  return IofCallDriver(*(PDEVICE_OBJECT *)(v8 + 1032), Irp);
}
