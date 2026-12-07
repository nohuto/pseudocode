/*
 * XREFs of ?ndisMFreeSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 * Callers:
 *     ?ndisMAbortPackets@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAX@Z
 *     ?ndisMAllocSGListS@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMCoSendCompleteToNdisPacket@@YAXHPEAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisMCoSendCompleteToNetBufferLists@@YAXHPEAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisMDeferredSendPacketsSG@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDeferredSendSG@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMSendCompleteSG@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     ?ndisMSendCompleteX@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     ?ndisMSendPacketsSGToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PplpRetrieveListIndex
 */

void __fastcall ndisMFreeSGList(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PACKET *a2, __int64 a3)
{
  __int64 NdisPacketOobOffset; // rax
  _NDIS_SG_DMA_BLOCK *MiniportSGDmaBlock; // rsi
  _SCATTER_GATHER_LIST *v6; // rdx
  unsigned int Flags; // eax
  __int64 v8; // rax
  void *v9; // rbx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v11; // rax
  struct _MDL *v12; // rcx
  char *v13; // rbx

  NdisPacketOobOffset = a2->Private.NdisPacketOobOffset;
  MiniportSGDmaBlock = a1->MiniportSGDmaBlock;
  LOBYTE(a3) = 1;
  v6 = *(_SCATTER_GATHER_LIST **)((char *)a2->Reserved + NdisPacketOobOffset);
  *(unsigned __int64 *)((char *)a2->Reserved + NdisPacketOobOffset) = 0LL;
  MiniportSGDmaBlock->DmaAdapterObject->DmaOperations->PutScatterGatherList(
    MiniportSGDmaBlock->DmaAdapterObject,
    v6,
    a3);
  Flags = a2->Private.Flags;
  if ( (Flags & 0x2000) != 0 )
  {
    a2->Private.Flags = Flags & 0xFFFFDFFF;
    v8 = a2->Private.NdisPacketOobOffset;
    v9 = *(void **)&a2->MacReserved[v8 + 24];
    *(_QWORD *)&a2->MacReserved[v8 + 24] = 0LL;
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)MiniportSGDmaBlock->SGListLookasideList,
                                        KeGetPcr()->Prcb.Number);
    ExFreeToLookasideListEx(ListIndex, v9);
  }
  else if ( (Flags & 0x800) != 0 )
  {
    a2->Private.Flags = Flags & 0xFFFFF7FF;
    v11 = a2->Private.NdisPacketOobOffset;
    v12 = *(struct _MDL **)&a2->MacReserved[v11 + 24];
    *(_QWORD *)&a2->MacReserved[v11 + 24] = 0LL;
    v13 = (char *)v12->StartVa + v12->ByteOffset;
    IoFreeMdl(v12);
    ExFreePoolWithTag(v13, 0);
  }
}
