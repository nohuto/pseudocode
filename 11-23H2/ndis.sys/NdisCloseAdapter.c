/*
 * XREFs of NdisCloseAdapter
 * Callers:
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     NdisCloseAdapterEx
 * Callees:
 *     ?GetCurrentLink@BindEngine@Ndis@@QEBAPEAUNDIS_BIND_LINK_BASE@@XZ
 *     ?ndisCleanUpForProtocol@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMKillOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisQueueWorkitem@@YAXPEAU_WORK_QUEUE_ITEM@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0jqxz_EtwWriteTransfer
 *     PktMonClientComponentUnregister
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qqZZ
 */

void __fastcall NdisCloseAdapter(int *a1, struct _NDIS_OPEN_BLOCK *a2)
{
  KIRQL v4; // al
  struct _NDIS_OPEN_BLOCK *NextGlobalOpen; // rsi
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rsi
  _NDIS_PROTOCOL_BLOCK *ProtocolHandle; // rbp
  __int64 v12; // rdx
  int v13; // eax
  KIRQL v14; // al
  void (__fastcall **BusInterface)(_QWORD); // rcx
  char v16[8]; // [rsp+30h] [rbp-38h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x1Cu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      a2);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v4 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
  NextGlobalOpen = ndisGlobalOpenList;
  v6 = 0;
  while ( NextGlobalOpen && NextGlobalOpen != a2 )
  {
    NextGlobalOpen = NextGlobalOpen->NextGlobalOpen;
  }
  KeReleaseSpinLock(&ndisGlobalOpenListLock, v4);
  if ( NextGlobalOpen )
  {
    MiniportHandle = a2->MiniportHandle;
    ProtocolHandle = a2->ProtocolHandle;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqZZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v7,
        v9,
        0x1Du,
        (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
        (char)MiniportHandle,
        (char)a2,
        &ProtocolHandle->Name.Length,
        &MiniportHandle->pAdapterInstanceName->Length);
    }
    if ( (byte_1C00F7641 & 2) != 0 )
    {
      McTemplateK0jqxz_EtwWriteTransfer(
        v8,
        v7,
        &MiniportHandle->InterfaceGuid,
        (__int64)&MiniportHandle->InterfaceGuid,
        MiniportHandle->IfIndex,
        MiniportHandle->NetLuid.Value,
        ProtocolHandle->Name.Buffer);
    }
    PktMonClientComponentUnregister(&a2->PktMonComp.ListLink.Flink);
    if ( ProtocolHandle->MajorNdisVersion < 6u )
    {
      if ( !a2->PendingLegacyUnbind
        || (struct NDIS_BIND_LINK_BASE *)a2->Bind != Ndis::BindEngine::GetCurrentLink(&MiniportHandle->BindEngine) )
      {
        v14 = KeAcquireSpinLockRaiseToDpc(&a2->SpinLock);
        a2->OpenFlags |= 0x40000000u;
        KeReleaseSpinLock(&a2->SpinLock, v14);
        ndisQueueWorkitem(&a2->UnsolicitedUnbindComplete);
LABEL_16:
        v13 = 259;
LABEL_17:
        *a1 = v13;
        v6 = v13;
        goto LABEL_18;
      }
    }
    else
    {
      a2->CallingFromNdis6Protocol = 0;
      if ( ProtocolHandle->MutexOwnerThread != KeGetCurrentThread() )
      {
        v13 = -1073741823;
        goto LABEL_17;
      }
    }
    a2->PendingLegacyUnbind = 0;
    if ( (MiniportHandle->PnPFlags & 0x2000) != 0 )
    {
      BusInterface = (void (__fastcall **)(_QWORD))MiniportHandle->BusInterface;
      if ( BusInterface )
      {
        BusInterface[5](BusInterface[1]);
      }
    }
    ndisCleanUpForProtocol(a2, v12);
    ndisMKillOpen(a2);
    goto LABEL_16;
  }
  *a1 = 0;
LABEL_18:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v16 = v6;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x1Eu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      a2,
      *(_QWORD *)v16);
  }
}
