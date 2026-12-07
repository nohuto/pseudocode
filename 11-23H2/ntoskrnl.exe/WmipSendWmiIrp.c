/*
 * XREFs of WmipSendWmiIrp
 * Callers:
 *     WmipDereferenceEvent
 *     WmipDisableCollectionForRemovedGuid
 *     WmipEnableCollectionForNewGuid
 *     WmipProcessLegacyEtwCallback
 *     WmipQueryAllData
 *     WmipQuerySetExecuteSI
 *     WmipRegisterOrUpdateDS
 *     WmipSendEnableDisableRequest
 * Callees:
 *     IoAllocateIrp
 *     IoFreeIrp
 *     WmipForwardWmiIrp
 */

__int64 __fastcall WmipSendWmiIrp(
        unsigned __int8 a1,
        int a2,
        UNICODE_STRING *a3,
        unsigned int a4,
        __int64 a5,
        _OWORD *a6)
{
  PIRP Irp; // rax
  PIRP v11; // rbx
  unsigned int v12; // edi

  while ( 1 )
  {
    Irp = IoAllocateIrp(WmipServiceDeviceObject->StackSize + 1, 0);
    v11 = Irp;
    if ( !Irp )
    {
      break;
    }
    --Irp->Tail.Overlay.CurrentStackLocation;
    --Irp->CurrentLocation;
    Irp->Tail.Overlay.CurrentStackLocation->DeviceObject = WmipServiceDeviceObject;
    Irp->Tail.Overlay.Thread = KeGetCurrentThread();
    Irp->AssociatedIrp.MasterIrp = (struct _IRP *)a5;
    v12 = WmipForwardWmiIrp(Irp, a1, a2, a3, a4, a5);
    *a6 = *(_OWORD *)&v11->IoStatus.Status;
    IoFreeIrp(v11);
    if ( v12 != -1073741160 )
    {
      return v12;
    }
  }
  return 3221225626LL;
}
