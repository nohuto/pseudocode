/*
 * XREFs of ?ndisNblTrackerUpdateOwnershipCount@@YAXT_NDIS_NBL_TRACKER_OWNER@@_JPEAE2@Z
 * Callers:
 *     ?ndisMDispatchReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMDispatchReceiveNetBufferListsWithLock@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMSendCompleteNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblTrackerTransferOwnershipSingleNbl@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1E@Z
 *     ndisDoPeriodicReceivesIndication
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisFreeCloneNetBufferList
 *     NdisFSendNetBufferListsComplete
 *     ndisMIndicateSplitNblChain
 *     NdisMSendNetBufferListsComplete
 *     NdisSendNetBufferLists
 * Callees:
 *     <none>
 */

void __fastcall ndisNblTrackerUpdateOwnershipCount(unsigned __int64 a1, unsigned __int64 a2, char *a3, _BYTE *a4)
{
  char v4; // al
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  _QWORD *v11; // rcx

  if ( a2 )
  {
    v4 = *a3;
    if ( !*a3 && !*a4 )
    {
      *a4 = 1;
      v4 = KeGetCurrentIrql() == 2;
      *a3 = v4;
    }
    v8 = a1;
    v9 = a1 & 0xFFFFFFFFFFFFFFF8uLL;
    v10 = 2 * ((v8 >> 1) & 1);
    if ( v4 )
    {
      v11 = (_QWORD *)(*(_QWORD *)(v9 + 8 * v10 + 40) + (KeGetPcr()->Prcb.Number << 12));
      *v11 += a2;
    }
    else
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 8 * v10 + 48), a2);
    }
  }
}
