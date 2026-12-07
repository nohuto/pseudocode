/*
 * XREFs of NdisFreePacket
 * Callers:
 *     ?NDIS_FREE_XFER_DATA_PACKET@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisFreeConvertedPacket@@YAXPEAU_NDIS_PACKET@@PEAU_NET_BUFFER@@E@Z
 *     NdisAllocatePacketPoolEx
 *     ndisLWM5IndicateReceive
 *     NdisMTransferDataComplete
 * Callees:
 *     ?ndisFreePacketPoolHdr@@YAXPEAU_NDIS_PKT_POOL_HDR@@PEAU_NDIS_PKT_POOL@@@Z
 */

void __stdcall NdisFreePacket(PNDIS_PACKET Packet)
{
  struct _NDIS_PKT_POOL *Pool; // rdi
  unsigned __int64 Flink; // rbx
  unsigned __int16 *p_PktsPerBlock; // rsi
  KSPIN_LOCK *p_Lock; // rbp
  _LIST_ENTRY *p_AgingBlocks; // r14
  KIRQL v6; // r15
  __int64 v7; // rcx
  _QWORD *v8; // rax
  struct _NDIS_PKT_POOL **Blink; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  struct _NDIS_PKT_POOL **v12; // rcx
  KIRQL v13; // r15
  _LIST_ENTRY *v14; // rsi
  LONGLONG v15; // rcx
  _LIST_ENTRY *v16; // rax
  _LIST_ENTRY *p_FreeBlocks; // rax
  _LIST_ENTRY *v18; // rcx

  Pool = (struct _NDIS_PKT_POOL *)Packet->Private.Pool;
  Flink = (unsigned __int64)Packet & 0xFFFFFFFFFFFFF000uLL;
  Packet->Private.NdisPacketFlags = 0;
  if ( Pool->BlockSize != 4096 )
  {
    Flink = (unsigned __int64)Pool->FreeBlocks.Flink;
  }
  ExpInterlockedPushEntrySList((PSLIST_HEADER)(Flink + 32), (PSLIST_ENTRY)Packet);
  if ( Pool->MaxBlocks <= 1u )
  {
    return;
  }
  if ( Pool->BlocksAllocated > 1 )
  {
    p_PktsPerBlock = &Pool->PktsPerBlock;
    if ( ExQueryDepthSList((PSLIST_HEADER)(Flink + 32)) == Pool->PktsPerBlock )
    {
LABEL_11:
      p_Lock = &Pool->Lock;
      v6 = KeAcquireSpinLockRaiseToDpc(&Pool->Lock);
      if ( ExQueryDepthSList((PSLIST_HEADER)(Flink + 32)) == *p_PktsPerBlock )
      {
        *(_QWORD *)(Flink + 16) = SharedUserData.TickCountQuad;
        v7 = *(_QWORD *)Flink;
        if ( *(_QWORD *)(*(_QWORD *)Flink + 8LL) == Flink )
        {
          v8 = *(_QWORD **)(Flink + 8);
          if ( *v8 == Flink )
          {
            *v8 = v7;
            *(_QWORD *)(v7 + 8) = v8;
            Blink = (struct _NDIS_PKT_POOL **)Pool->AgingBlocks.Blink;
            if ( *Blink == (struct _NDIS_PKT_POOL *)&Pool->AgingBlocks )
            {
              *(_QWORD *)Flink = &Pool->AgingBlocks;
              *(_QWORD *)(Flink + 8) = Blink;
              *Blink = (struct _NDIS_PKT_POOL *)Flink;
              Pool->AgingBlocks.Blink = (_LIST_ENTRY *)Flink;
              *(_DWORD *)(Flink + 48) = 2;
LABEL_21:
              KeReleaseSpinLock(&Pool->Lock, v6);
              goto LABEL_8;
            }
          }
        }
      }
      else
      {
        if ( *(_DWORD *)(Flink + 48) != 1 )
        {
          goto LABEL_21;
        }
        v10 = *(_QWORD *)Flink;
        if ( *(_QWORD *)(*(_QWORD *)Flink + 8LL) == Flink )
        {
          v11 = *(_QWORD **)(Flink + 8);
          if ( *v11 == Flink )
          {
            *v11 = v10;
            *(_QWORD *)(v10 + 8) = v11;
            v12 = (struct _NDIS_PKT_POOL **)Pool->FreeBlocks.Blink;
            if ( *v12 == (struct _NDIS_PKT_POOL *)&Pool->FreeBlocks )
            {
              *(_QWORD *)Flink = &Pool->FreeBlocks;
              *(_QWORD *)(Flink + 8) = v12;
              *v12 = (struct _NDIS_PKT_POOL *)Flink;
              Pool->FreeBlocks.Blink = (_LIST_ENTRY *)Flink;
              *(_DWORD *)(Flink + 48) = 0;
              goto LABEL_21;
            }
          }
        }
      }
LABEL_32:
      __fastfail(3u);
    }
  }
  else
  {
    p_PktsPerBlock = &Pool->PktsPerBlock;
  }
  if ( *(_DWORD *)(Flink + 48) == 1 )
  {
    goto LABEL_11;
  }
  p_Lock = &Pool->Lock;
LABEL_8:
  p_AgingBlocks = &Pool->AgingBlocks;
  if ( p_AgingBlocks->Flink != p_AgingBlocks && (__int64)SharedUserData.TickCountQuad > Pool->NextScavengeTick.QuadPart )
  {
    v13 = KeAcquireSpinLockRaiseToDpc(p_Lock);
    while ( 1 )
    {
      v14 = p_AgingBlocks->Flink;
      if ( p_AgingBlocks->Flink == p_AgingBlocks )
      {
        break;
      }
      v15 = (LONGLONG)v14[1].Flink + PoolAgingTicks.QuadPart;
      if ( (__int64)SharedUserData.TickCountQuad <= v15 )
      {
        Pool->NextScavengeTick.QuadPart = v15;
        break;
      }
      if ( v14->Blink != p_AgingBlocks )
      {
        goto LABEL_32;
      }
      v16 = v14->Flink;
      if ( v14->Flink->Blink != v14 )
      {
        goto LABEL_32;
      }
      p_AgingBlocks->Flink = v16;
      v16->Blink = p_AgingBlocks;
      if ( ExQueryDepthSList((PSLIST_HEADER)&v14[2]) == Pool->PktsPerBlock )
      {
        ndisFreePacketPoolHdr((char *)v14, Pool);
      }
      else
      {
        p_FreeBlocks = &Pool->FreeBlocks;
        v18 = Pool->FreeBlocks.Flink;
        if ( v18->Blink != &Pool->FreeBlocks )
        {
          goto LABEL_32;
        }
        v14->Flink = v18;
        v14->Blink = p_FreeBlocks;
        v18->Blink = v14;
        p_FreeBlocks->Flink = v14;
        LODWORD(v14[3].Flink) = 0;
      }
    }
    KeReleaseSpinLock(p_Lock, v13);
  }
}
