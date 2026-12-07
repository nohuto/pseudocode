/*
 * XREFs of IopFreeBandwidthContract
 * Callers:
 *     IopCloseFile
 * Callees:
 *     __security_check_cookie
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpMustSucceed
 *     IopQueueThreadIrp
 *     KeDelayExecutionThread
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObfReferenceObject
 */

__int64 __fastcall IopFreeBandwidthContract(struct _FILE_OBJECT *Object, _QWORD *a2)
{
  __int64 result; // rax
  int v4; // esi
  PDEVICE_OBJECT RelatedDeviceObject; // r15
  IRP *IrpMustSucceed; // rax
  IRP *v7; // rbx
  _KEVENT *p_Event; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _KEVENT *v10; // rcx
  LARGE_INTEGER Interval; // [rsp+30h] [rbp-50h] BYREF
  _KEVENT Event; // [rsp+38h] [rbp-48h] BYREF
  __int128 v13; // [rsp+50h] [rbp-30h] BYREF
  __int128 v14; // [rsp+60h] [rbp-20h] BYREF
  int v15; // [rsp+70h] [rbp-10h]

  result = 0LL;
  memset(&Event, 0, sizeof(Event));
  v13 = 0LL;
  v15 = 0;
  v14 = 0LL;
  if ( (_QWORD *)*a2 != a2 )
  {
    v4 = Object->Flags & 2;
    while ( 1 )
    {
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      if ( (Object->Flags & 0x4000000) == 0 )
      {
        KeResetEvent(&Object->Event);
      }
      v15 = 0;
      v14 = 0LL;
      RelatedDeviceObject = IoGetRelatedDeviceObject(Object);
      IrpMustSucceed = IopAllocateIrpMustSucceed((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize);
      v7 = IrpMustSucceed;
      IrpMustSucceed->Tail.Overlay.OriginalFileObject = Object;
      IrpMustSucceed->Tail.Overlay.Thread = KeGetCurrentThread();
      IrpMustSucceed->RequestorMode = 0;
      if ( v4 )
      {
        p_Event = 0LL;
      }
      else
      {
        IrpMustSucceed->Flags = 4;
        p_Event = &Event;
      }
      IrpMustSucceed->UserEvent = p_Event;
      IrpMustSucceed->UserIosb = (PIO_STATUS_BLOCK)&v13;
      CurrentStackLocation = IrpMustSucceed->Tail.Overlay.CurrentStackLocation;
      v7->Overlay.AllocationSize.QuadPart = 0LL;
      CurrentStackLocation[-1].MajorFunction = 6;
      CurrentStackLocation[-1].FileObject = Object;
      CurrentStackLocation[-1].Parameters.Read.Length = 20;
      CurrentStackLocation[-1].Parameters.Create.Options = 44;
      v7->UserBuffer = 0LL;
      v7->MdlAddress = 0LL;
      v7->AssociatedIrp.MasterIrp = (struct _IRP *)&v14;
      ObfReferenceObject(Object);
      IopQueueThreadIrp((__int64)v7);
      if ( IofCallDriver(RelatedDeviceObject, v7) == STATUS_PENDING )
      {
        v10 = &Object->Event;
        if ( !v4 )
        {
          v10 = &Event;
        }
        KeWaitForSingleObject(v10, Executive, 0, 0, 0LL);
      }
      result = (unsigned int)v13;
      if ( (_DWORD)v13 != -1073741670 && (_DWORD)v13 != -1073741801 )
      {
        break;
      }
      Interval.QuadPart = -1000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  return result;
}
