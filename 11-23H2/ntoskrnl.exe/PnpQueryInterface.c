/*
 * XREFs of PnpQueryInterface
 * Callers:
 *     IopQueryBusResourceUpdateInterface
 *     IopQueryInterfaceRecurseUp
 *     IoQueryInterface
 *     PiGetDmaAdapterFromBusInterface
 *     PiIommuGetInterface
 *     PiProcessDriversLoadedOnSecureDevice
 *     PiProcessNewDeviceNode
 *     PipUnprotectDevice
 *     PnpGetDeviceLocationStrings
 *     PnprIdentifyUnits
 *     PnprQueryReplaceFeatures
 * Callees:
 *     IofCallDriver
 *     IoGetAttachedDeviceReferenceWithTag
 *     IopBuildSynchronousFsdRequest
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memset
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall PnpQueryInterface(
        _QWORD *Object,
        ULONG_PTR a2,
        USHORT a3,
        USHORT a4,
        struct _NAMED_PIPE_CREATE_PARAMETERS *a5,
        USHORT *a6)
{
  struct _DEVICE_OBJECT *AttachedDeviceReferenceWithTag; // rdi
  IRP *v11; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int Status; // ebx
  struct _IO_STATUS_BLOCK v15; // [rsp+40h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  memset(&Event, 0, sizeof(Event));
  v15 = 0LL;
  if ( a4 < 0x20u )
  {
    return 3221225485LL;
  }
  memset(a6, 0, a4);
  *a6 = a4;
  a6[1] = a3;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  AttachedDeviceReferenceWithTag = (struct _DEVICE_OBJECT *)IoGetAttachedDeviceReferenceWithTag(Object, 'IpnP');
  v11 = IopBuildSynchronousFsdRequest(
          0x1Bu,
          (__int64)AttachedDeviceReferenceWithTag,
          0LL,
          0,
          0LL,
          &Event,
          &v15,
          retaddr);
  if ( v11 )
  {
    CurrentStackLocation = v11->Tail.Overlay.CurrentStackLocation;
    v11->RequestorMode = 0;
    v11->IoStatus.Status = STATUS_NOT_SUPPORTED;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = a5;
    CurrentStackLocation[-1].MinorFunction = 8;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = a2;
    CurrentStackLocation[-1].Parameters.QueryInterface.Size = a4;
    CurrentStackLocation[-1].Parameters.QueryInterface.Version = a3;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (LONGLONG)a6;
    Status = IofCallDriver(AttachedDeviceReferenceWithTag, v11);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v15.Status;
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObjectWithTag(AttachedDeviceReferenceWithTag, 'IpnP');
  return Status;
}
