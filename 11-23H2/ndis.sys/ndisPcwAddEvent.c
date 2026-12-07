/*
 * XREFs of ?ndisPcwAddEvent@@YAXPEAUNDIS_PCW_CONTEXT@@_K1@Z
 * Callers:
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMSendCompleteNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisMSendCompleteNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KPEAUNDIS_PCW_CONTEXT@@@Z
 *     ?ndisPostSetMiniportRSSParameters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     NdisBuildScatterGatherList
 *     ndisInterruptDpc
 *     NdisMAllocateNetBufferSGList
 *     ndisMiniportIsr
 *     ndisMiniportMessageIsr
 *     ndisMIsr
 *     NdisMQueueDpcEx
 *     ndisQueueDpcWorkItem
 *     NdisReturnNetBufferLists
 *     NdisSendNetBufferLists
 * Callees:
 *     <none>
 */

void __fastcall ndisPcwAddEvent(struct NDIS_PCW_CONTEXT *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // r8

  if ( *((_DWORD *)a1 + 4) == -1 )
  {
    *((_DWORD *)a1 + 4) = KeGetPcr()->Prcb.Number;
  }
  v4 = *(_QWORD *)a1 + ndisPcwOffsetToPerCpuData + (unsigned __int64)(ndisPcwPerCpuDataStride * *((_DWORD *)a1 + 4));
  *(_QWORD *)(v4 + 8 * a2) += a3;
}
