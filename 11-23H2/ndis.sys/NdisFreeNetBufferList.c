/*
 * XREFs of NdisFreeNetBufferList
 * Callers:
 *     ?ndisDoLoopbackNetBufferList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisFDoLoopbackNetBufferList@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisFreePacketPoolHdr@@YAXPEAU_NDIS_PKT_POOL_HDR@@PEAU_NDIS_PKT_POOL@@@Z
 *     ?ndisReturnPeriodicReceives@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU1@@Z
 *     ?ndisXlateReturnNetBufferListToPacket@@YAPEAU_NDIS_PACKET@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisXlateSendCompleteNetBufferListToPacket@@YAXPEAU_NET_BUFFER_LIST@@PEAPEAU_NDIS_PACKET@@PEAH@Z
 *     ?ndisXlateSendPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 *     NdisAllocateNetBufferAndNetBufferList
 *     NdisAllocateNetBufferList
 *     ndisCopyPeriodicReceiveNbl
 *     NdisFreeFragmentNetBufferList
 *     ndisFreePeriodicReceives
 *     NdisFreeReassembledNetBufferList
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     _guard_dispatch_icall_nop
 *     NdisFreeNetBufferListContext
 *     ndisPplLazyInitializeLookaside
 */

void __stdcall NdisFreeNetBufferList(PNET_BUFFER_LIST NetBufferList)
{
  __int64 v1; // rdx
  _DWORD *NdisPoolHandle; // rsi
  _NET_BUFFER_LIST_CONTEXT *Context; // rcx
  unsigned __int64 v5; // rax
  char *v6; // rdi
  _SLIST_HEADER *v7; // r14
  _SLIST_HEADER *v8; // rcx
  char *v9; // rsi

  NdisPoolHandle = NetBufferList->NdisPoolHandle;
  Context = NetBufferList->Context;
  if ( Context && (NetBufferList->Flags & 0x400) != 0 )
  {
    NdisFreeNetBufferListContext(NetBufferList, Context->Size - Context->Offset);
  }
  NetBufferList->Flags &= ~0x100u;
  if ( ((unsigned __int64)NetBufferList->NetBufferListInfo[10] & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    LOBYTE(v1) = 1;
    WfpNblInfoCleanup((__int64)NetBufferList, v1);
  }
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(NetBufferList, 0LL, 4u, 0LL, 0);
  }
  if ( (NdisPoolHandle[1] & 1) != 0 )
  {
    if ( (unsigned __int64)NetBufferList < 0x20 )
    {
      ndisBugCheckEx(0x31uLL, 3uLL, (ULONG_PTR)NetBufferList, 0LL);
    }
    ExFreePoolWithTag(&NetBufferList[-1].NetBufferListInfo[26], 0);
  }
  else
  {
    if ( ndisMaxNumberOfProcessors != 1 )
    {
      v5 = (unsigned __int64)LODWORD(NetBufferList[-1].NetBufferListInfo[29]) << 8;
      v6 = (char *)NdisPoolHandle + v5 + 384;
      if ( !v6[216] )
      {
        ndisPplLazyInitializeLookaside(
          (PLOOKASIDE_LIST_EX)((char *)NdisPoolHandle + v5 + 384),
          (__int64)(NdisPoolHandle + 32));
      }
      if ( LODWORD(NetBufferList[-1].NetBufferListInfo[29]) == KeGetPcr()->Prcb.Number )
      {
        v7 = (_SLIST_HEADER *)*((_QWORD *)v6 + 24);
      }
      else
      {
        v7 = (_SLIST_HEADER *)*((_QWORD *)v6 + 25);
      }
      ++*((_DWORD *)v6 + 7);
      if ( ExQueryDepthSList(v7) < *((_WORD *)v6 + 8) )
      {
        v8 = v7;
LABEL_16:
        ExpInterlockedPushEntrySList(v8, (PSLIST_ENTRY)NetBufferList);
        return;
      }
      ++*((_DWORD *)v6 + 8);
    }
    v9 = (char *)(NdisPoolHandle + 32);
    ++*((_DWORD *)v9 + 7);
    if ( ExQueryDepthSList((PSLIST_HEADER)v9) < *((_WORD *)v9 + 8) )
    {
      v8 = (_SLIST_HEADER *)v9;
      goto LABEL_16;
    }
    ++*((_DWORD *)v9 + 8);
    (*((void (__fastcall **)(PNET_BUFFER_LIST, char *))v9 + 7))(NetBufferList, v9);
  }
}
