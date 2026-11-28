/*
 * XREFs of USBPORT_IsCompanionController @ 0x1C00290C8
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00296D8 (USBPORT_StartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_IsCompanionController(PDEVICE_OBJECT DeviceObject, _BYTE *a2)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  PIRP v5; // rax
  _IRP *v6; // rdx
  NTSTATUS Status; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _KEVENT Event; // [rsp+40h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-31h] BYREF
  __int128 v12; // [rsp+68h] [rbp-21h] BYREF
  __int128 v13; // [rsp+78h] [rbp-11h]
  __int128 v14; // [rsp+88h] [rbp-1h]
  _BYTE v15[24]; // [rsp+98h] [rbp+Fh] BYREF

  Event.Header.WaitListHead.Blink = 0LL;
  *(_QWORD *)&v15[16] = 0LL;
  *a2 = 0;
  *(_OWORD *)&Event.Header.Lock = 0LL;
  IoStatusBlock = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  *(_OWORD *)v15 = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v5 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Event, &IoStatusBlock);
  v6 = v5;
  if ( v5 )
  {
    v5->IoStatus.Status = -1073741637;
    v5->IoStatus.Information = 0LL;
    CurrentStackLocation = v5->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)&GUID_PCI_DEVICE_PRESENT_INTERFACE;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (__int64)&v12;
    CurrentStackLocation[-1].MinorFunction = 8;
    CurrentStackLocation[-1].Parameters.Create.Options = 65584;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    Status = IofCallDriver(AttachedDeviceReference, v6);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      if ( (unsigned __int16)v12 >= 0x30u )
      {
        *(_DWORD *)v15 = 24;
        *(_QWORD *)&v15[4] = 120LL;
        v15[12] = 0;
        *(_DWORD *)&v15[14] = 0;
        *(_WORD *)&v15[18] = 780;
        v15[20] = 32;
        *a2 = (*((__int64 (__fastcall **)(_QWORD, _BYTE *))&v14 + 1))(*((_QWORD *)&v12 + 1), v15);
        Status = 0;
      }
      (*((void (__fastcall **)(_QWORD))&v13 + 1))(*((_QWORD *)&v12 + 1));
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  return (unsigned int)Status;
}
