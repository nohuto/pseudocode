/*
 * XREFs of NdisMNetPnPEvent
 * Callers:
 *     NdisIMNotifyPnPEvent
 * Callees:
 *     ?ndisBindRequest@@YAXPEAXAEAUBindEngine@Ndis@@AEAVBindState@2@PEBU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisDevicePnPEventNotifyFiltersAndAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisPnPPortActivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisPnPPortDeactivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisShallowCopyNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEBU1@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLd
 */

NDIS_STATUS __stdcall NdisMNetPnPEvent(
        NDIS_HANDLE MiniportAdapterHandle,
        PNET_PNP_EVENT_NOTIFICATION NetPnPEventNotification)
{
  _NET_PNP_EVENT_CODE NetEvent; // esi
  NDIS_STATUS v5; // ebx
  __int64 v6; // rdx
  NDIS_STATUS v7; // eax
  __int64 v9; // [rsp+30h] [rbp-F8h]
  struct _NET_PNP_EVENT_NOTIFICATION v10; // [rsp+40h] [rbp-E8h] BYREF

  NetEvent = NetPnPEventNotification->NetPnPEvent.NetEvent;
  v5 = 0;
  memset(&v10, 0, sizeof(v10));
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x3Bu,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      MiniportAdapterHandle,
      NetEvent);
  }
  if ( NetEvent <= NetEventNDKEnable )
  {
    if ( NetEvent != NetEventNDKEnable
      && NetEvent != NetEventQueryPower
      && NetEvent != NetEventQueryRemoveDevice
      && NetEvent != NetEventCancelRemoveDevice
      && NetEvent != NetEventPnPCapabilities )
    {
      if ( NetEvent == NetEventPortActivation )
      {
        v7 = ndisPnPPortActivation((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, NetPnPEventNotification);
      }
      else
      {
        if ( NetEvent != NetEventPortDeactivation )
        {
          goto LABEL_24;
        }
        v7 = ndisPnPPortDeactivation((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, NetPnPEventNotification);
      }
      goto LABEL_23;
    }
LABEL_22:
    ndisInitializeNetPnPEvent(&v10, 0LL);
    ndisShallowCopyNetPnPEvent(&v10, NetPnPEventNotification);
    v7 = ndisDevicePnPEventNotifyFiltersAndAllTransports((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, &v10);
LABEL_23:
    v5 = v7;
    goto LABEL_24;
  }
  if ( NetEvent == NetEventNDKDisable || NetEvent == NetEventSwitchActivate )
  {
    goto LABEL_22;
  }
  if ( (NetEvent == NetEventAllowBindsAbove
     || NetEvent == NetEventInhibitBindsAbove
     || (unsigned int)(NetEvent - 20) <= 1)
    && (*((_BYTE *)MiniportAdapterHandle + 32) > 6u
     || *((_BYTE *)MiniportAdapterHandle + 32) == 6 && *((_BYTE *)MiniportAdapterHandle + 33) >= 0x32u) )
  {
    ndisBindRequest(
      (ULONG_PTR)MiniportAdapterHandle,
      (Ndis::BindEngine *)((char *)MiniportAdapterHandle + 5112),
      (Ndis::BindState *)((char *)MiniportAdapterHandle + 5040),
      (ULONG_PTR)NetPnPEventNotification);
  }
LABEL_24:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v9) = NetEvent;
    WPP_RECORDER_SF_qLd(
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      0xDu,
      0x3Cu,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      MiniportAdapterHandle,
      v9,
      v5);
  }
  return v5;
}
