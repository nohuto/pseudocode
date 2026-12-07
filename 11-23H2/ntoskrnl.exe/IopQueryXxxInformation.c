/*
 * XREFs of IopQueryXxxInformation
 * Callers:
 *     IopGetNetworkOpenInformation
 *     IopParseDevice
 *     IopQueryNameInternal
 *     IopValidateJunctionTarget
 *     IoQueryFileInformation
 *     IoQueryVolumeInformation
 *     MiAttemptPageFileExtension
 *     MiCreatePagingFile
 *     PfpPrefetchEntireDirectory
 *     PfSnGetSectionObject
 * Callees:
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopQueueThreadIrp
 *     IopReleaseFileObjectLock
 *     IopWaitAndAcquireFileObjectLock
 *     IopWaitForSynchronousIo
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObfReferenceObject
 */

__int64 __fastcall IopQueryXxxInformation(
        struct _FILE_OBJECT *Object,
        int a2,
        ULONG a3,
        char a4,
        struct _IRP *a5,
        _DWORD *a6,
        char a7)
{
  char v10; // r14
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  int v12; // r12d
  struct _DEVICE_OBJECT *v13; // rsi
  IRP *Irp; // rax
  IRP *v15; // rdi
  _KEVENT *p_Event; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  bool v18; // cf
  NTSTATUS v19; // eax
  unsigned int FinalStatus; // esi
  struct _KTHREAD *CurrentThread; // rax
  char v23; // di
  ULONG_PTR v24; // rax
  unsigned int v25; // edi
  __int128 v26; // [rsp+30h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-20h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+40h] BYREF
  ULONG v29; // [rsp+B0h] [rbp+50h]

  v29 = a3;
  memset(&Event, 0, sizeof(Event));
  v26 = 0LL;
  ObfReferenceObject(Object);
  if ( (Object->Flags & 2) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v23 = (Object->Flags & 4) != 0;
    --CurrentThread->KernelApcDisable;
    v24 = KeAbPreAcquire(&Object->Lock, 0LL, 0LL);
    LOBYTE(v28) = 0;
    if ( _InterlockedExchange((volatile __int32 *)&Object->Busy, 1) )
    {
      v25 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&Object->Type, a4, v23, v24, &v28);
      if ( (_BYTE)v28 )
      {
        ObfDereferenceObject(Object);
        return v25;
      }
    }
    else
    {
      if ( v24 )
      {
        *(_BYTE *)(v24 + 18) = 1;
      }
      ObfReferenceObject(Object);
    }
    KeResetEvent(&Object->Event);
    v10 = 1;
  }
  else
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v10 = 0;
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(Object);
  v12 = 71;
  if ( a2 != 75 )
  {
    v12 = a2;
  }
  v13 = RelatedDeviceObject;
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v10 ^ 1u);
  v15 = Irp;
  if ( Irp )
  {
    Irp->Tail.Overlay.OriginalFileObject = Object;
    Irp->Tail.Overlay.Thread = KeGetCurrentThread();
    Irp->RequestorMode = a4;
    if ( v10 )
    {
      Irp->AllocationFlags |= 2u;
      p_Event = 0LL;
    }
    else
    {
      Irp->Flags = 4;
      p_Event = &Event;
    }
    v15->UserEvent = p_Event;
    v15->Overlay.AllocationSize.QuadPart = 0LL;
    CurrentStackLocation = v15->Tail.Overlay.CurrentStackLocation;
    v18 = a7 != 0;
    a7 = -a7;
    v15->UserIosb = (PIO_STATUS_BLOCK)&v26;
    CurrentStackLocation[-1].FileObject = Object;
    CurrentStackLocation[-1].MajorFunction = v18 ? 5 : 10;
    v15->Flags |= 0x10u;
    v15->AssociatedIrp.MasterIrp = a5;
    CurrentStackLocation[-1].Parameters.Read.Length = v29;
    CurrentStackLocation[-1].Parameters.Create.Options = v12;
    if ( a2 == 75 )
    {
      CurrentStackLocation[-1].Flags |= 1u;
    }
    IopQueueThreadIrp((__int64)v15);
    v19 = IofCallDriver(v13, v15);
    FinalStatus = v19;
    if ( v10 )
    {
      if ( v19 == STATUS_PENDING )
      {
        IopWaitForSynchronousIo(v15, (unsigned int *)Object, a4);
        FinalStatus = Object->FinalStatus;
      }
      IopReleaseFileObjectLock((volatile __int32 *)&Object->Type);
    }
    else if ( v19 == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      FinalStatus = v26;
    }
    *a6 = DWORD2(v26);
    return FinalStatus;
  }
  else
  {
    IopAllocateIrpCleanup((volatile __int32 *)&Object->Type, 0LL);
    return 3221225626LL;
  }
}
