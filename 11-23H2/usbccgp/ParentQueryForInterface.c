/*
 * XREFs of ParentQueryForInterface @ 0x1C00264C0
 * Callers:
 *     StartParentFdo @ 0x1C0026FD0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C00102A0 (_guard_dispatch_icall_nop.c)
 *     WaitForSignal @ 0x1C00244D0 (WaitForSignal.c)
 */

__int64 __fastcall ParentQueryForInterface(__int64 a1)
{
  __int64 v2; // rcx
  _OWORD *Pool2; // rbx
  PDEVICE_OBJECT AttachedDeviceReference; // r14
  PIRP Irp; // rax
  _IRP *v7; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v9; // rax
  int v10; // edx
  NTSTATUS Status; // esi
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  Event.Header.WaitListHead.Blink = 0LL;
  v2 = 256LL;
  if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
    v2 = 64LL;
  *(_OWORD *)&Event.Header.Lock = 0LL;
  Pool2 = (_OWORD *)ExAllocatePool2(v2, 104LL, 1130525525LL);
  if ( !Pool2 )
    return 3221225626LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(a1 + 32));
  Irp = IoAllocateIrp(AttachedDeviceReference->StackSize + 1, 0);
  v7 = Irp;
  if ( Irp )
  {
    Irp->IoStatus.Status = -1073741637;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    CurrentStackLocation = v7->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))USBD_SyncCompletionRoutine;
    CurrentStackLocation[-1].Context = &Event;
    CurrentStackLocation[-1].Control = -32;
    v9 = v7->Tail.Overlay.CurrentStackLocation;
    v9[-1].Parameters.WMI.ProviderId = (unsigned __int64)&USB_BUS_INTERFACE_USBC_CONFIGURATION_GUID;
    *(_WORD *)&v9[-1].MajorFunction = 2075;
    v9[-1].Parameters.Read.ByteOffset.QuadPart = (__int64)Pool2;
    v9[-1].Parameters.CreatePipe.Parameters = 0LL;
    v9[-1].Parameters.Create.Options = 65640;
    Status = IofCallDriver(AttachedDeviceReference, v7);
    if ( Status == 259 )
    {
      WaitForSignal(&Event, "event (waiting for query-interface to complete)", *(_QWORD *)(a1 + 1376));
      Status = v7->IoStatus.Status;
    }
    if ( Status < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1376),
          v10,
          8,
          73,
          (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
          Status,
          *(_QWORD *)&Event.Header.Lock,
          Event.Header.WaitListHead.Flink,
          Event.Header.WaitListHead.Blink);
      }
    }
    else if ( *((_WORD *)Pool2 + 1) == 1 && *(_WORD *)Pool2 >= 0x68u )
    {
      *(_OWORD *)(a1 + 1248) = *Pool2;
      *(_OWORD *)(a1 + 1264) = Pool2[1];
      *(_OWORD *)(a1 + 1280) = Pool2[2];
      *(_OWORD *)(a1 + 1296) = Pool2[3];
      *(_OWORD *)(a1 + 1312) = Pool2[4];
      *(_OWORD *)(a1 + 1328) = Pool2[5];
      *(_QWORD *)(a1 + 1344) = *((_QWORD *)Pool2 + 12);
      *(_DWORD *)(a1 + 1236) |= 2u;
    }
    else
    {
      Status = -1073741811;
      (*((void (__fastcall **)(_QWORD))Pool2 + 3))(*((_QWORD *)Pool2 + 1));
    }
    IoFreeIrp(v7);
    ExFreePoolWithTag(Pool2, 0x43627355u);
    ObfDereferenceObject(AttachedDeviceReference);
    return (unsigned int)Status;
  }
  else
  {
    ExFreePoolWithTag(Pool2, 0x43627355u);
    ObfDereferenceObject(AttachedDeviceReference);
    return 3221225626LL;
  }
}
