/*
 * XREFs of ?ndisMQueuedFinishClose@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisFreeOpenBlock@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisInvokeCloseAdapterComplete@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisRemoveOpenFromGlobalList@@YAEPEAU_NDIS_OPEN_BLOCK@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisMQueuedFinishClose(struct _NDIS_OPEN_BLOCK *P)
{
  struct _NDIS_MINIPORT_BLOCK *MiniportHandle; // rdi
  _NDIS_PROTOCOL_BLOCK *ProtocolHandle; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  _KEVENT *CloseCompleteEvent; // rcx
  _KEVENT *UnsolicitedUnbindEvent; // rcx

  MiniportHandle = P->MiniportHandle;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xFu,
      (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
      P,
      P->MiniportHandle);
  }
  ndisReferenceMiniportNoCheck(MiniportHandle, 0x33u);
  ProtocolHandle = P->ProtocolHandle;
  if ( ProtocolHandle->MajorNdisVersion < 6u )
  {
    ProtocolHandle->CloseAdapterCompleteHandler(P->ProtocolBindingContext, 0);
  }
  else
  {
    ndisInvokeCloseAdapterComplete(P);
  }
  ndisDereferenceMiniport(MiniportHandle, 0x33u);
  if ( (P->OpenFlags & 0x10000) == 0 )
  {
    ndisNotifyWmiBindUnbind(MiniportHandle, P->ProtocolHandle, 0);
  }
  LOBYTE(v5) = 9;
  ndisDereferenceProtocol(P->ProtocolHandle, v4, v5, v6);
  CloseCompleteEvent = P->CloseCompleteEvent;
  if ( CloseCompleteEvent )
  {
    KeSetEvent(CloseCompleteEvent, 0, 0);
  }
  UnsolicitedUnbindEvent = P->UnsolicitedUnbindEvent;
  if ( UnsolicitedUnbindEvent )
  {
    KeSetEvent(UnsolicitedUnbindEvent, 0, 0);
  }
  ndisRemoveOpenFromGlobalList(P);
  ndisFreeOpenBlock(P);
  ndisDereferenceMiniport(MiniportHandle, 0x2Eu);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x10u,
      (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
      P,
      MiniportHandle);
  }
}
