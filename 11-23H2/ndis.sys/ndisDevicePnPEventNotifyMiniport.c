/*
 * XREFs of ?ndisDevicePnPEventNotifyMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_PNP_EVENT@@PEAXK@Z
 * Callers:
 *     ?ndisNotifyMiniports@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_PNP_EVENT@@PEAXK@Z
 *     ?ndisPnPIrpSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 * Callees:
 *     ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisFInvokeDevicePnPEventNotify@@_Y2PAGE@@AXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_DEVICE_PNP_EVENT@@@Z
 *     ?ndisGetLowerFilterWithPnpRef@@YAPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU1@W4_NDIS_FPNP_REFTAG@@@Z
 *     ?ndisMInvokeDevicePnPEventNotifyHandler@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_DEVICE_PNP_EVENT@@@Z
 *     ?ndisWdfSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     ?ndisWdmSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     NdisFDevicePnPEventNotify
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisDevicePnPEventNotifyMiniport(
        struct _NDIS_MINIPORT_BLOCK *a1,
        enum _NDIS_DEVICE_PNP_EVENT a2,
        void *a3,
        unsigned int a4)
{
  struct _NDIS_FILTER_BLOCK *LowerFilterWithPnpRef; // rax
  struct _NDIS_FILTER_BLOCK *v9; // rdi
  unsigned int Flags; // eax
  void (__fastcall *PnPEventNotifyHandler)(void *, _NDIS_DEVICE_PNP_EVENT, void *, unsigned int); // rax
  __int64 v12; // [rsp+30h] [rbp-50h]
  _NET_DEVICE_PNP_EVENT NetDevicePnPEvent; // [rsp+40h] [rbp-40h] BYREF

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x10u,
      (LPGUID)&WPP_9f67bee46862369e16808214337f5b41_Traceguids,
      a1,
      a2);
  }
  *(_OWORD *)&NetDevicePnPEvent.Header.Type = 0LL;
  memset(NetDevicePnPEvent.NdisReserved, 0, 20);
  NetDevicePnPEvent.Header = (_NDIS_OBJECT_HEADER)3146112;
  NetDevicePnPEvent.DevicePnPEvent = a2;
  NetDevicePnPEvent.InformationBuffer = a3;
  NetDevicePnPEvent.InformationBufferLength = a4;
  LowerFilterWithPnpRef = ndisGetLowerFilterWithPnpRef(a1, 0LL, 6u);
  v9 = LowerFilterWithPnpRef;
  if ( LowerFilterWithPnpRef )
  {
    if ( LowerFilterWithPnpRef->FilterDriver->DefaultFilterCharacteristics.DevicePnPEventNotifyHandler )
    {
      ndisFInvokeDevicePnPEventNotify(LowerFilterWithPnpRef, &NetDevicePnPEvent);
    }
    else
    {
      NdisFDevicePnPEventNotify(LowerFilterWithPnpRef, &NetDevicePnPEvent);
    }
    ndisDereferenceRef(&v9->PnPRef.SpinLock, 6u);
  }
  else if ( a1->MajorNdisVersion < 6u )
  {
    PnPEventNotifyHandler = a1->DriverHandle->MiniportCharacteristics.PnPEventNotifyHandler;
    if ( PnPEventNotifyHandler )
    {
      PnPEventNotifyHandler(a1->MiniportAdapterContext, a2, a3, a4);
    }
  }
  else
  {
    Flags = a1->Flags;
    if ( (Flags & 0x180) == 0 )
    {
      if ( a1->SelectiveSuspend )
      {
        if ( (Flags & 0x80u) == 0 )
        {
          ndisWdmSetBusySync(a1, 0x25u, 0);
        }
        else
        {
          ndisWdfSetBusySync((__int64)a1, 0x25u, 0);
        }
      }
      ndisMInvokeDevicePnPEventNotifyHandler(a1, &NetDevicePnPEvent);
      if ( a1->SelectiveSuspend )
      {
        ndisClearBusy(a1, 1, 37);
      }
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v12) = a2;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x11u,
      (LPGUID)&WPP_9f67bee46862369e16808214337f5b41_Traceguids,
      a1,
      v12);
  }
}
