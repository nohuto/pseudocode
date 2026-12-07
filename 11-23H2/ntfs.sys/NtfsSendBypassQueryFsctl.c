/*
 * XREFs of NtfsSendBypassQueryFsctl
 * Callers:
 *     NtfsBypassIoStreamResume
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memmove
 *     memset
 *     NtfsBuildBufferedDeviceControlIrp
 *     NtfsPurgeFileRecordCache
 *     NtfsSetBypassFailure
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSendBypassQueryFsctl(__int64 a1, _FILE_OBJECT *a2, _WORD *a3)
{
  PDEVICE_OBJECT RelatedDeviceObject; // r15
  int v7; // eax
  unsigned int Status; // ebx
  unsigned int v9; // r8d
  PIRP v10; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r8
  PIRP Irp; // [rsp+40h] [rbp-C0h] BYREF
  _KEVENT Event; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[352]; // [rsp+70h] [rbp-90h] BYREF

  Irp = 0LL;
  memset(&Event, 0, sizeof(Event));
  v18 = 0LL;
  memset(&v19[8], 0, 0x158uLL);
  *(_DWORD *)v19 = 3;
  *(_DWORD *)&v19[4] = 1;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(a2);
  v7 = NtfsBuildBufferedDeviceControlIrp(RelatedDeviceObject, 0x90448u, (_IRP *)v19, 0x18u, 0x160u, 1, &Irp);
  Status = v7;
  if ( v7 >= 0 )
  {
    v10 = Irp;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 13;
    CurrentStackLocation[-1].FileObject = a2;
    v10->UserIosb = (PIO_STATUS_BLOCK)&v18;
    v12 = v10->Tail.Overlay.CurrentStackLocation;
    v12[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsDsmMapOrAllocationCompletionRoutine;
    v12[-1].Context = &Event;
    v12[-1].Control = -32;
    --v10->CurrentLocation;
    --v10->Tail.Overlay.CurrentStackLocation;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    Status = ((__int64 (__fastcall *)(PDEVICE_OBJECT, PIRP))RelatedDeviceObject->DriverObject->MajorFunction[13])(
               RelatedDeviceObject,
               v10);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v10->IoStatus.Status;
    }
    IoFreeIrp(v10);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (Status & 0x80000000) == 0 )
    {
      if ( *(int *)&v19[24] < 0 )
      {
        v13 = *(unsigned __int16 *)&v19[28];
        a3[2] = *(_WORD *)&v19[28];
        memmove(a3 + 3, &v19[30], 2 * v13);
        v14 = *(unsigned __int16 *)&v19[94];
        a3[35] = *(_WORD *)&v19[94];
        memmove(a3 + 36, &v19[96], 2 * v14);
      }
    }
    else
    {
      NtfsSetBypassFailure((__int64)a3, Status, (__int64)&NtfsDriverName, (__int64)L"VX");
    }
    if ( NtfsStatusDebugFlags
      && Status != 294
      && Status
      && Status - 298 > 1
      && Status < 0xFFFFFFED
      && Status != -1073741608
      && Status != -1073741802
      && Status != -1073741807
      && Status + 2147483643 > 1
      && Status != 259 )
    {
      v9 = 4721101;
      goto LABEL_26;
    }
  }
  else
  {
    NtfsSetBypassFailure((__int64)a3, v7, (__int64)&NtfsDriverName, (__int64)L"VX");
    if ( NtfsStatusDebugFlags
      && Status < 0xFFFFFFED
      && Status != -1073741802
      && Status != -1073741807
      && Status + 2147483643 > 1
      && Status != -1073741608 )
    {
      v9 = 4721015;
LABEL_26:
      NtfsStatusTraceAndDebugInternal(0LL, Status, v9);
    }
  }
  return Status;
}
