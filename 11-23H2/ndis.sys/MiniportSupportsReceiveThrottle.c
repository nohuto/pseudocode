/*
 * XREFs of ?MiniportSupportsReceiveThrottle@@YA_NPEBU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisPnPNotifyAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ndisInterruptDpc
 *     ndisSwitchMiniportReceiveFunction
 * Callees:
 *     <none>
 */

bool __fastcall MiniportSupportsReceiveThrottle(const struct _NDIS_MINIPORT_BLOCK *a1)
{
  if ( a1->MajorNdisVersion <= 6u && (a1->MajorNdisVersion != 6 || a1->MinorNdisVersion < 0x14u) )
  {
    return 0;
  }
  if ( (a1->Flags & 0x80u) != 0 )
  {
    return 1;
  }
  return (a1->PnPFlags & 0x400000) == 0;
}
