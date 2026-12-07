/*
 * XREFs of NtfsFlushDiskCache
 * Callers:
 *     NtfsCheckpointVolume
 *     NtfsUpdateCorruptLogHeader
 * Callees:
 *     _guard_dispatch_icall_nop
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsFlushDiskCache(_FILE_OBJECT *a1)
{
  _DEVICE_OBJECT *SecurityDescriptor; // rbx
  PIRP v3; // rax
  _IRP *v4; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v6; // rax
  signed int v7; // eax
  unsigned int v8; // ebx
  unsigned int Status; // edx
  _KEVENT Event; // [rsp+38h] [rbp-20h] BYREF

  memset(&Event, 0, sizeof(Event));
  SecurityDescriptor = (_DEVICE_OBJECT *)a1->Vpb->DeviceObject[1].SecurityDescriptor;
  v3 = IoBuildAsynchronousFsdRequest(9u, SecurityDescriptor, 0LL, 0, 0LL, 0LL);
  v4 = v3;
  if ( v3 )
  {
    v3->Tail.Overlay.OriginalFileObject = a1;
    CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].FileObject = a1;
    CurrentStackLocation[-1].DeviceObject = SecurityDescriptor;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v6 = v4->Tail.Overlay.CurrentStackLocation;
    v6[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsDsmMapOrAllocationCompletionRoutine;
    v6[-1].Context = &Event;
    v6[-1].Control = -32;
    --v4->CurrentLocation;
    --v4->Tail.Overlay.CurrentStackLocation;
    v7 = ((__int64 (__fastcall *)(_DEVICE_OBJECT *, _IRP *))SecurityDescriptor->DriverObject->MajorFunction[9])(
           SecurityDescriptor,
           v4);
    v8 = v7;
    if ( v7 < 0 )
    {
      v8 = v7;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v7 < 0xFFFFFFED
        && v7 != -1073741802
        && v7 != -1073741807
        && (unsigned int)(v7 + 2147483643) > 1
        && v7 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v7, 0x1A0236u);
      }
    }
    else if ( v7 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v4->IoStatus.Status;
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
        NtfsStatusTraceAndDebugInternal(0LL, Status, 0x1A0243u);
      }
      v8 = v4->IoStatus.Status;
    }
    else
    {
      KeClearEvent(&Event);
    }
    IoFreeIrp(v4);
    return v8;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1A0217u);
    }
    return 3221225626LL;
  }
}
