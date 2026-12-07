/*
 * XREFs of ?ndisDevicePnPEventNotifyFiltersAndAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     ?ndisIssueNetEventSetPowerEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@E@Z
 *     ?ndisPnPCancelRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPIrpSurpriseRemovalInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPPortActivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisPnPPortDeactivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisPnPQueryRemoveDevice@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisQueryPower@@_Y2PAGENPNP@@AJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisMNetPnPEvent
 * Callees:
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisFForwardNetPnPEventToFilter@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisGetHigherFilterWithPnpRef@@YAPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU1@W4_NDIS_FPNP_REFTAG@@@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPNotifyAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisShallowCopyNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEBU1@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLd
 */

__int64 __fastcall ndisDevicePnPEventNotifyFiltersAndAllTransports(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NET_PNP_EVENT_NOTIFICATION *a2)
{
  _NET_PNP_EVENT_CODE NetEvent; // ebp
  int *Buffer; // rsi
  _NDIS_PNP_DEVICE_STATE PnPDeviceState; // ecx
  struct _NDIS_FILTER_BLOCK *HigherFilterWithPnpRef; // rax
  struct _NDIS_FILTER_BLOCK *v8; // rsi
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-F8h]
  struct _NET_PNP_EVENT_NOTIFICATION v13; // [rsp+40h] [rbp-E8h] BYREF

  memset(&v13, 0, sizeof(v13));
  NetEvent = a2->NetPnPEvent.NetEvent;
  Buffer = (int *)a2->NetPnPEvent.Buffer;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x35u,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      a1,
      a2->NetPnPEvent.NetEvent);
  }
  ndisInitializeNetPnPEvent(&v13, 0LL);
  ndisShallowCopyNetPnPEvent(&v13, a2);
  if ( !ndisIsMiniportStarted(a1) )
  {
    goto LABEL_13;
  }
  PnPDeviceState = a1->PnPDeviceState;
  if ( ((PnPDeviceState - 1) & 0xFFFFFFFC) != 0 || PnPDeviceState == NdisPnPDeviceStopped )
  {
    goto LABEL_13;
  }
  if ( NetEvent == NetEventSetPower && *Buffer > 1 && (a1->PnPFlags & 0x20) == 0 )
  {
    v13.Flags |= 1u;
  }
  HigherFilterWithPnpRef = ndisGetHigherFilterWithPnpRef(a1, 0LL, 7u);
  v8 = HigherFilterWithPnpRef;
  if ( !HigherFilterWithPnpRef )
  {
LABEL_13:
    v9 = ndisPnPNotifyAllTransports(a1, &v13);
  }
  else
  {
    v9 = ndisFForwardNetPnPEventToFilter(HigherFilterWithPnpRef, &v13);
    ndisDereferenceRef(&v8->PnPRef.SpinLock, 7u);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v12) = NetEvent;
    WPP_RECORDER_SF_qLd(
      WPP_GLOBAL_Control->AutoLogContext,
      v10,
      0xDu,
      0x36u,
      (LPGUID)&WPP_13cdcbc839493cf5610b89d83e48f096_Traceguids,
      a1,
      v12,
      v9);
  }
  return v9;
}
