/*
 * XREFs of PktMonClientNblLogNdis
 * Callers:
 *     ??$ndisDataPathExpandStackCallback@$0A@$$A6AXPEAXPEAU_NET_BUFFER_LIST@@KK@Z@@YAXPEAX@Z
 *     ??$ndisExpandDataPathStack@$0A@$$A6AXPEAXPEAU_NET_BUFFER_LIST@@KK@Z@@YAJPEAU_NET_BUFFER_LIST@@KKKPEAX1P6AX10KK@Z@Z
 *     ??$ndisIterativeDPInvokeHandlerOnTracker@$0A@$$A6AXPEAXPEAU_NET_BUFFER_LIST@@KK@Z@@YAXPEAXP6AX0PEAU_NET_BUFFER_LIST@@KK@Z0PEAU_NDIS_ITERATIVE_DATA_PATH_TRACKER_ENTRY@@@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicatePacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisMSendPacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ndisCallReceiveHandler
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisFSendNetBufferLists
 *     NdisMIndicateReceiveNetBufferLists
 *     NdisSendNetBufferLists
 * Callees:
 *     PktMonClientNblLog
 */

void __fastcall PktMonClientNblLogNdis(_PKTMON_EDGE_CONTEXT *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _PKTMON_COMPONENT_CONTEXT *CompContext; // rax
  int v5; // [rsp+20h] [rbp-18h]

  if ( byte_1C00F5390 )
  {
    CompContext = a1->CompContext;
    if ( CompContext )
    {
      if ( (*((_DWORD *)CompContext + 14) & 1) != 0 )
      {
        PktMonClientNblLog((__int64)a1, a2, a1->PacketType, a4, v5, a4);
      }
    }
  }
}
