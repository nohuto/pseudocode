/*
 * XREFs of ?ndisRestoreFilterHandlersForMediaDisconnect@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@1@Z
 * Callers:
 *     ?ndisFIndicateStatusInternal@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ?ndisFilterXStateClearFlag@@YAEPEAU_NDIS_FILTER_BLOCK@@E@Z
 *     ?ndisMiniportXStateClearFlag@@YAEPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qqq
 */

void __fastcall ndisRestoreFilterHandlersForMediaDisconnect(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_FILTER_BLOCK *a2,
        struct _NDIS_FILTER_BLOCK *a3)
{
  __int64 v6; // rcx
  _NDIS_OPEN_BLOCK *OpenQueue; // rcx
  char v8[8]; // [rsp+30h] [rbp-18h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x45u,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      a1,
      a2,
      a3);
  }
  if ( a3 )
  {
    if ( ndisFilterXStateClearFlag(a3) )
    {
      a3->FilterSendNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int))ndisFilterSendNetBufferLists;
      a3->FilterCancelSendNetBufferListsHandler = ndisFilterCancelSendNetBufferLists;
      goto LABEL_7;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v8 = a3->XState;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xDu,
        0x46u,
        (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
        a3,
        *(_QWORD *)v8);
    }
    if ( Microsoft_Windows_NDISEnableBits < 0 )
    {
      McTemplateK0jqxd_EtwWriteTransfer(
        (__int64)a3->IfBlock,
        &KeptFilterFakeHandlers,
        &a3->InterfaceGuid,
        (__int64)&a3->InterfaceGuid,
        a3->IfIndex,
        a3->IfBlock->NetLuid.Value,
        a3->XState);
    }
  }
  else
  {
    if ( ndisMiniportXStateClearFlag(a1, 2) )
    {
      OpenQueue = a1->OpenQueue;
      a1->SendPathType = a1->SavedSendPathType;
      a1->NextSendNetBufferListsHandler = a1->SavedNextSendNetBufferListsHandler;
      a1->NextCancelSendNetBufferListsHandler = (void (__fastcall *)(void *, void *))NdisCancelSendPackets;
      while ( OpenQueue )
      {
        OpenQueue->SendHandler = OpenQueue->SavedSendHandler;
        OpenQueue->SendPacketsHandler = OpenQueue->SavedSendPacketsHandler;
        OpenQueue->CancelSendPacketsHandler = OpenQueue->SavedCancelSendPacketsHandler;
        OpenQueue->ResetHandler = (int (__fastcall *)(void *))ndisMReset;
        OpenQueue = OpenQueue->MiniportNextOpen;
      }
LABEL_7:
      if ( a2 )
      {
        a2->FilterIndicateReceiveNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisFilterIndicateReceiveNetBufferLists;
        goto LABEL_9;
      }
      goto LABEL_23;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v8 = a1->XState;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xDu,
        0x47u,
        (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
        a1,
        *(_QWORD *)v8);
    }
    if ( Microsoft_Windows_NDISEnableBits < 0 )
    {
      McTemplateK0jqxd_EtwWriteTransfer(
        v6,
        &KeptMiniportFakeHandlers,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        a1->IfIndex,
        a1->NetLuid.Value,
        a1->XState);
    }
    if ( !a2 )
    {
LABEL_23:
      a1->PacketIndicateHandler = a1->SavedPacketIndicateHandler;
      a1->ReceivePathEnabled = a1->SavedReceivePathEnabled;
    }
  }
LABEL_9:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x48u,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      a1,
      a2,
      a3);
  }
}
