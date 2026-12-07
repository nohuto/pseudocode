/*
 * XREFs of ?ndisFForwardNetPnPEventToFilter@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     ?ndisDevicePnPEventNotifyFiltersAndAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisFNetPnPEventInternal@@YAXPEAX@Z
 *     ?ndisFNotifyDetach@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callees:
 *     ?ndisFInvokeNetPnPEvent@@_Y2PAGE@@AHPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisMakeWatchdog@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@@wil@@PEAXK0K_K@Z
 *     ?ndisShallowCopyNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEBU1@@Z
 *     __security_check_cookie
 *     memset
 *     NdisFNetPnPEvent
 */

NDIS_STATUS __fastcall ndisFForwardNetPnPEventToFilter(
        struct _NDIS_FILTER_BLOCK *a1,
        struct _NET_PNP_EVENT_NOTIFICATION *a2)
{
  __int64 v5; // r9
  USHORT v6; // ax
  int v7; // ebx
  struct NDISWATCHDOG__ *v8; // [rsp+30h] [rbp-79h] BYREF
  struct _NET_PNP_EVENT_NOTIFICATION v9; // [rsp+40h] [rbp-69h] BYREF

  memset(&v9, 0, sizeof(v9));
  if ( !a1->FilterDriver->DefaultFilterCharacteristics.NetPnPEventHandler )
  {
    return NdisFNetPnPEvent(a1, a2);
  }
  ndisShallowCopyNetPnPEvent(&v9, a2);
  if ( *(_BYTE *)(v5 + 100) > 6u || *(_BYTE *)(v5 + 100) == 6 && *(_BYTE *)(v5 + 101) >= 0x32u )
  {
    v9.Header.Revision = 2;
    v6 = 172;
  }
  else
  {
    v9.Flags |= 4u;
    v6 = 164;
    v9.Header.Revision = 1;
  }
  v9.Header.Size = v6;
  ndisMakeWatchdog(&v8, a1, 18, *(void **)(v5 + 280), 0x41EB0u, v9.NetPnPEvent.NetEvent);
  v7 = ndisFInvokeNetPnPEvent(a1, &v9);
  if ( v8 != (struct NDISWATCHDOG__ *)-1LL )
  {
    ndisFreeWatchdog(v8);
  }
  return v7;
}
