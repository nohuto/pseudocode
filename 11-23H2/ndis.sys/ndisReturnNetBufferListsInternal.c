/*
 * XREFs of ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisMCoIndicateReceiveNetBufferListsToNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ndisEmptyPeriodicReceivesQueue
 *     ndisMQueueReceiveNetBufferLists
 *     ndisReturnPacketToNetBufferList
 * Callees:
 *     ??0NDIS_PCW_CONTEXT@@QEAA@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisInvokeNextReceiveCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisPcwEndCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K_K@Z
 *     ?ndisPcwStartCycleCounter@@YAXPEAUNDIS_PCW_CONTEXT@@K@Z
 *     ?ndisReturnPeriodicReceives@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU1@@Z
 */

void __fastcall ndisReturnNetBufferListsInternal(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        struct _NDIS_OPEN_BLOCK *a4)
{
  KIRQL v8; // r14
  struct _NET_BUFFER_LIST *i; // rcx
  NDIS_NBL_TRACKER_HANDLE__ *NblTracker; // rdx
  char v11; // bp
  _BYTE v12[12]; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+3Ch] [rbp-2Ch]

  v8 = 2;
  NDIS_PCW_CONTEXT::NDIS_PCW_CONTEXT((NDIS_PCW_CONTEXT *)v12, a1);
  for ( i = a2; i; i = (struct _NET_BUFFER_LIST *)i->Link.Alignment )
  {
    i->Flags = i->Flags & 0xFFFFFFF4 | 8;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_1C00F5390 )
  {
    ndisMarkNetBufferListCorrelationIdsAsUsed(a2);
  }
  if ( a1->PeriodicReceiveQueue.NblsAllocated )
  {
    a2 = ndisReturnPeriodicReceives(a1, a2);
  }
  if ( a2 )
  {
    if ( *(_DWORD *)ndisNblTrackerMode )
    {
      if ( a4 )
      {
        NblTracker = a4->NblTracker;
      }
      else
      {
        NblTracker = 0LL;
      }
      ndisNblTrackerTransferOwnershipInternal(
        a2,
        NblTracker,
        (unsigned __int64)a1->Next.ReturnNetBufferListsTracker,
        0x87u,
        a3 & 1);
    }
    v11 = v13;
    if ( (v13 & 0x20) != 0 )
    {
      if ( (a3 & 1) == 0 )
      {
        v8 = KfRaiseIrql(2u);
      }
      ndisPcwStartCycleCounter((struct NDIS_PCW_CONTEXT *)v12, 5u);
      v11 = v13;
    }
    ndisInvokeNextReceiveCompleteHandler(
      a2,
      a3,
      (struct _NDIS_FILTER_BLOCK *)a1,
      (struct _NDIS_FILTER_BLOCK *)a1->Next.ReturnNetBufferListsObject,
      a1->Next.ReturnNetBufferListsContext,
      (void (__fastcall *)(__int64))a1->Next.ReturnNetBufferListsHandler);
    if ( (v11 & 0x20) != 0 )
    {
      ndisPcwEndCycleCounter((struct NDIS_PCW_CONTEXT *)v12, 5u, 18LL);
      if ( v8 != 2 )
      {
        KeLowerIrql(v8);
      }
    }
  }
}
