/*
 * XREFs of NtfsIoCallSelfFsCtrl
 * Callers:
 *     NtfsRestartUsnJournalPriv
 * Callees:
 *     _guard_dispatch_icall_nop
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsIoCallSelfFsCtrl(__int64 a1, _FILE_OBJECT *a2, ULONG a3, _IRP *a4, ULONG Length)
{
  _DEVICE_OBJECT *DeviceObject; // rsi
  PIRP v10; // rax
  _IRP *v11; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v14; // rax
  unsigned __int32 Status; // esi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-58h] BYREF
  _KEVENT Object; // [rsp+40h] [rbp-48h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  DeviceObject = a2->Vpb->DeviceObject;
  v10 = IoBuildAsynchronousFsdRequest(0xDu, DeviceObject, a4, Length, 0LL, &IoStatusBlock);
  v11 = v10;
  if ( v10 )
  {
    v10->Tail.Overlay.OriginalFileObject = a2;
    CurrentStackLocation = v10->Tail.Overlay.CurrentStackLocation;
    *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 1037;
    CurrentStackLocation[-1].FileObject = a2;
    CurrentStackLocation[-1].DeviceObject = DeviceObject;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = a3;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (PNAMED_PIPE_CREATE_PARAMETERS)a4;
    CurrentStackLocation[-1].Parameters.Create.Options = Length;
    CurrentStackLocation[-1].Parameters.Read.Length = 0;
    v11->AssociatedIrp.MasterIrp = a4;
    v14 = v11->Tail.Overlay.CurrentStackLocation;
    v14[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsDsmMapOrAllocationCompletionRoutine;
    v14[-1].Context = &Object;
    v14[-1].Control = -32;
    --v11->CurrentLocation;
    --v11->Tail.Overlay.CurrentStackLocation;
    if ( a1 )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
    }
    Status = ((__int64 (__fastcall *)(_DEVICE_OBJECT *, _IRP *))DeviceObject->DriverObject->MajorFunction[13])(
               DeviceObject,
               v11);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      Status = v11->IoStatus.Status;
    }
    IoFreeIrp(v11);
    if ( a1 )
    {
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    return Status;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x12B445u);
    }
    return 3221225626LL;
  }
}
