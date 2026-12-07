/*
 * XREFs of ?ndisCloseIrpHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDummyHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_OBJECT_HEADER@@PEAU_IRP@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisCloseIrpHandler(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  struct _NDIS_MINIPORT_BLOCK *DeviceExtension; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  _FILE_OBJECT *FileObject; // rax
  unsigned int v7; // esi
  _BYTE *FsContext; // r12
  KIRQL v9; // al
  KIRQL v10; // dl
  void (__fastcall **BusInterface)(_QWORD); // rcx
  KIRQL NewIrql; // [rsp+70h] [rbp+8h] BYREF

  DeviceExtension = (struct _NDIS_MINIPORT_BLOCK *)a1->DeviceExtension;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( DeviceExtension->Header.Type == 17 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x19u,
        (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
        DeviceExtension,
        a2);
    }
    FileObject = CurrentStackLocation->FileObject;
    v7 = 0;
    FsContext = FileObject->FsContext;
    FileObject->FsContext = 0LL;
    v9 = KeAcquireSpinLockRaiseToDpc(&DeviceExtension->Ref.SpinLock);
    NewIrql = v9;
    if ( FsContext[24] )
    {
      --DeviceExtension->NumAdminOpens;
    }
    else
    {
      --DeviceExtension->NumUserOpens;
    }
    KeReleaseSpinLock(&DeviceExtension->Ref.SpinLock, v9);
    ExFreePoolWithTag(FsContext, 0);
    ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(DeviceExtension, &NewIrql);
    v10 = NewIrql;
    --DeviceExtension->UserModeOpenReferences;
    DeviceExtension->MiniportThread = 0LL;
    KeReleaseSpinLock(&DeviceExtension->Lock, v10);
    MmUnlockPagableImageSection(ImageSectionHandle);
    _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
    ndisDereferenceMiniport(DeviceExtension, 0x56u);
    if ( (DeviceExtension->PnPFlags & 0x2000) != 0 )
    {
      BusInterface = (void (__fastcall **)(_QWORD))DeviceExtension->BusInterface;
      if ( BusInterface )
      {
        BusInterface[5](BusInterface[1]);
      }
    }
    a2->IoStatus.Status = 0;
    IofCompleteRequest(a2, 2);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x1Au,
        (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
        DeviceExtension,
        a2);
    }
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x18u,
        (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
        DeviceExtension,
        a2);
    }
    return (unsigned int)ndisDummyHandler(a1, &DeviceExtension->Header, a2);
  }
  return v7;
}
