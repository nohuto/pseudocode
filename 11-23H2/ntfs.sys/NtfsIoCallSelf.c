/*
 * XREFs of NtfsIoCallSelf
 * Callers:
 *     NtfsCommonCleanup
 *     TxfTransMgrPrepareCommit
 * Callees:
 *     _guard_dispatch_icall_nop
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsIoCallSelf(__int64 a1, _FILE_OBJECT *a2, __int64 a3, UCHAR a4)
{
  _DEVICE_OBJECT *DeviceObject; // rsi
  PIRP v8; // rax
  _IRP *v9; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v11; // rax
  unsigned int Status; // edx
  unsigned __int32 v13; // esi
  _KEVENT Object; // [rsp+30h] [rbp-38h] BYREF

  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  DeviceObject = a2->Vpb->DeviceObject;
  v8 = IoBuildAsynchronousFsdRequest(0x10u, DeviceObject, 0LL, 0, 0LL, 0LL);
  v9 = v8;
  if ( v8 )
  {
    v8->Tail.Overlay.OriginalFileObject = a2;
    CurrentStackLocation = v8->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 9;
    CurrentStackLocation[-1].MinorFunction = a4;
    CurrentStackLocation[-1].FileObject = a2;
    CurrentStackLocation[-1].DeviceObject = DeviceObject;
    v11 = v9->Tail.Overlay.CurrentStackLocation;
    v11[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsDsmMapOrAllocationCompletionRoutine;
    v11[-1].Context = &Object;
    v11[-1].Control = -32;
    --v9->CurrentLocation;
    --v9->Tail.Overlay.CurrentStackLocation;
    if ( a1 )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
    }
    if ( ((unsigned int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))DeviceObject->DriverObject->MajorFunction[9])(
           DeviceObject,
           v9) == 259 )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    }
    Status = v9->IoStatus.Status;
    if ( NtfsStatusDebugFlags
      && Status
      && Status != 294
      && Status - 298 > 1
      && Status < 0xFFFFFFED
      && Status != -1073741608
      && Status != -1073741802
      && Status != -1073741807
      && Status + 2147483643 > 1
      && Status != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Status, 0x231329u);
    }
    v13 = v9->IoStatus.Status;
    IoFreeIrp(v9);
    if ( a1 )
    {
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    return v13;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x2312EEu);
    }
    return 3221225626LL;
  }
}
