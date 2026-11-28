/*
 * XREFs of HandlePdoDeviceUsageNotification @ 0x1C002C034
 * Callers:
 *     DispatchPdoPnp @ 0x1C0022750 (DispatchPdoPnp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HandlePdoDeviceUsageNotification(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v4; // r15
  int Options; // r14d
  unsigned __int8 Lock; // r12
  PDEVICE_OBJECT AttachedDevice; // r13
  PIRP Irp; // rax
  _IRP *v10; // rbp
  int Status; // esi
  _IO_STACK_LOCATION *v12; // rax
  _IO_STACK_LOCATION *v13; // rcx
  int v14; // eax
  unsigned int v15; // eax
  struct _KEVENT Event; // [rsp+30h] [rbp-48h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = *(_QWORD *)(a1 + 224);
  Options = CurrentStackLocation->Parameters.Create.Options;
  Lock = CurrentStackLocation->Parameters.SetLock.Lock;
  if ( (unsigned int)(Options - 1) > 3 )
  {
    ++a2->CurrentLocation;
    a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
    return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 232) + 32LL), a2);
  }
  else
  {
    AttachedDevice = IoGetAttachedDevice(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 232) + 32LL));
    Irp = IoAllocateIrp(AttachedDevice->StackSize, 0);
    v10 = Irp;
    if ( Irp )
    {
      Irp->IoStatus.Status = -1073741637;
      memset(&Event, 0, sizeof(Event));
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v12 = v10->Tail.Overlay.CurrentStackLocation;
      v12[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))USBD_SyncCompletionRoutine;
      v12[-1].Context = &Event;
      v12[-1].Control = -32;
      v13 = v10->Tail.Overlay.CurrentStackLocation;
      v13[-1].MajorFunction = CurrentStackLocation->MajorFunction;
      v13[-1].MinorFunction = CurrentStackLocation->MinorFunction;
      v13[-1].FileObject = CurrentStackLocation->FileObject;
      v13[-1].Parameters.SetLock.Lock = Lock;
      v13[-1].Parameters.Create.Options = Options;
      if ( IofCallDriver(AttachedDevice, v10) == 259 )
        KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
      Status = v10->IoStatus.Status;
      IoFreeIrp(v10);
      if ( Status >= 0 )
      {
        if ( Options <= 3 )
        {
          if ( Lock )
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 400));
          else
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
          v14 = *(_DWORD *)(v4 + 48);
          if ( *(_DWORD *)(a1 + 400) )
            v15 = v14 & 0xFFFFDFFF;
          else
            v15 = v14 | 0x2000;
          *(_DWORD *)(v4 + 48) = v15;
        }
        if ( RtlCheckRegistryKey(2u, (PWSTR)L"MiniNT") < 0 && Options == 4 )
          *(_BYTE *)(a1 + 404) = 1;
      }
    }
    else
    {
      Status = -1073741670;
    }
    a2->IoStatus.Status = Status;
    IofCompleteRequest(a2, 0);
  }
  return (unsigned int)Status;
}
