/*
 * XREFs of ?ndisXlateSendCompletePacketToNetBufferList@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_PACKET@@H@Z
 * Callers:
 *     ?ndisMCoSendCompleteToNetBufferLists@@YAXHPEAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 * Callees:
 *     ?ndisCopyPacketInfoToNBL@@YAXPEAU_NDIS_PACKET@@PEAU_NET_BUFFER_LIST@@W4_NDIS_XLATE_TYPE@@@Z
 *     ?ndisFreeConvertedPacket@@YAXPEAU_NDIS_PACKET@@PEAU_NET_BUFFER@@E@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 */

struct _NET_BUFFER_LIST *__fastcall ndisXlateSendCompletePacketToNetBufferList(struct _NDIS_PACKET *a1, int a2)
{
  __int64 NdisPacketOobOffset; // rcx
  __int64 v5; // rbx
  struct _NET_BUFFER *v6; // r14

  --*(_DWORD *)&a1[-1].ProtocolReserved[4];
  NdisPacketOobOffset = a1->Private.NdisPacketOobOffset;
  v5 = *(__int64 *)((char *)&a1[1].Private.Head + NdisPacketOobOffset);
  if ( (a1->Private.Flags & 0x4000) != 0 )
  {
    *(_DWORD *)(v5 + 140) = a2;
    *(_MDL **)((char *)&a1[1].Private.Head + a1->Private.NdisPacketOobOffset) = 0LL;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal((struct _NET_BUFFER_LIST *)v5, 0LL, 0x18u, (unsigned __int64)a1, 0);
    }
  }
  else
  {
    *(_MDL **)((char *)&a1[1].Private.Head + NdisPacketOobOffset) = 0LL;
    v6 = (struct _NET_BUFFER *)v5;
    v5 = *(_QWORD *)(v5 + 128);
    ndisCopyPacketInfoToNBL((__int64)a1, (struct _NET_BUFFER_LIST *)v5, 1);
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal((struct _NET_BUFFER_LIST *)v5, 0LL, 0x14u, (unsigned __int64)a1, 0);
    }
    ndisFreeConvertedPacket(a1, v6, 1);
    if ( a2 && !*(_DWORD *)(v5 + 140) )
    {
      *(_DWORD *)(v5 + 140) = a2;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 96), 0xFFFFFFFF) == 1 )
    {
      if ( v5 )
      {
        *(_QWORD *)v5 = 0LL;
      }
    }
    else
    {
      return 0LL;
    }
  }
  return (struct _NET_BUFFER_LIST *)v5;
}
