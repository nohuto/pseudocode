/*
 * XREFs of ?ndisCloseHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callers:
 *     NdisWdfCloseIrpHandler
 * Callees:
 *     ?ndisCleanupUserOpenContext@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@@Z
 *     ?ndisDummyHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_OBJECT_HEADER@@PEAU_IRP@@@Z
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisCloseHandler(struct _DEVICE_OBJECT *a1, struct _NDIS_MINIPORT_BLOCK *a2, struct _IRP *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  _FILE_OBJECT *FileObject; // rax
  _BYTE *FsContext; // rdx

  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  if ( a2->Header.Type == 17 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x19u,
        (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
        a2,
        a3);
    }
    FileObject = CurrentStackLocation->FileObject;
    FsContext = FileObject->FsContext;
    FileObject->FsContext = 0LL;
    ndisCleanupUserOpenContext(a2, FsContext);
    a3->IoStatus.Status = 0;
    IofCompleteRequest(a3, 2);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xBu,
        0x1Au,
        (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
        a2,
        a3);
    }
    return 0LL;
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
        a2,
        a3);
    }
    return ndisDummyHandler(a1, &a2->Header, a3);
  }
}
