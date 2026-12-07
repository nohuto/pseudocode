/*
 * XREFs of ?ndisMAllocSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 * Callers:
 *     ?ndisCoSendPacketsToNdisPackets@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisMSendPacketsXToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callees:
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisMCopyFromPacketToBuffer@@YAXPEAU_NDIS_PACKET@@IIPEAEPEAI@Z
 *     ?ndisMSendCompleteX@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     _guard_dispatch_icall_nop
 *     NdisAllocateBuffer
 *     NdisQueryPacket
 *     PplpRetrieveListIndex
 *     WPP_RECORDER_SF_L
 */

void __fastcall ndisMAllocSGList(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PACKET *a2)
{
  _NDIS_SG_DMA_BLOCK *MiniportSGDmaBlock; // r13
  char *v5; // rbx
  __int64 SGListLookasideList; // rcx
  unsigned int Number; // edx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  PVOID v9; // r14
  KIRQL v10; // r12
  UINT v11; // r14d
  int v12; // ebx
  _LOOKASIDE_LIST_EX *v13; // rax
  unsigned __int8 *Pool2; // rax
  unsigned __int8 *v15; // r12
  unsigned int *v16; // rdx
  int v17; // ebx
  PNDIS_BUFFER v18; // r15
  bool v19; // sf
  char *v20; // rbx
  KIRQL v21; // al
  _DMA_ADAPTER *DmaAdapterObject; // rcx
  char v23[8]; // [rsp+28h] [rbp-58h]
  int v24; // [rsp+38h] [rbp-48h]
  PVOID v25; // [rsp+40h] [rbp-40h]
  PNDIS_BUFFER Buffer; // [rsp+60h] [rbp-20h] BYREF
  PVOID Entry; // [rsp+68h] [rbp-18h]
  char *v28; // [rsp+70h] [rbp-10h]
  struct _NDIS_STACK_RESERVED *Status; // [rsp+C0h] [rbp+40h] BYREF
  SIZE_T NumberOfBytes; // [rsp+D0h] [rbp+50h] BYREF
  PNDIS_BUFFER FirstBuffer; // [rsp+D8h] [rbp+58h] BYREF

  MiniportSGDmaBlock = a1->MiniportSGDmaBlock;
  FirstBuffer = 0LL;
  LODWORD(NumberOfBytes) = 0;
  Buffer = 0LL;
  NdisQueryPacket(a2, &a2->Private.PhysicalCount, 0LL, &FirstBuffer, (PUINT)&NumberOfBytes);
  if ( !FirstBuffer )
  {
    *(unsigned __int64 *)((char *)a2->Reserved + a2->Private.NdisPacketOobOffset) = 0LL;
    *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = 0LL;
    a2->Private.Flags &= ~0x800u;
    if ( (a1->Flags & 0x20000) != 0 )
    {
      Status = 0LL;
LABEL_30:
      NDIS_STACK_RESERVED_FROM_PACKET(a2, &Status);
      (*(void (__fastcall **)(__int64, _QWORD, struct _NDIS_PACKET *))(*((_QWORD *)Status + 1) + 272LL))(
        3221225473LL,
        *((_QWORD *)Status + 1),
        a2);
      return;
    }
LABEL_31:
    ndisMSendCompleteX(a1, a2, 0xC0000001);
    return;
  }
  v5 = (char *)FirstBuffer->StartVa + FirstBuffer->ByteOffset;
  SGListLookasideList = (__int64)MiniportSGDmaBlock->SGListLookasideList;
  Number = KeGetPcr()->Prcb.Number;
  v28 = v5;
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(SGListLookasideList, Number);
  Entry = ExAllocateFromLookasideListEx(ListIndex);
  v9 = Entry;
  v10 = KfRaiseIrql(2u);
  if ( Entry )
  {
    a2->Private.Flags |= 0x2000u;
    *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = v9;
    v25 = v9;
    v11 = NumberOfBytes;
    LODWORD(Status) = MiniportSGDmaBlock->DmaAdapterObject->DmaOperations->BuildScatterGatherList(
                        MiniportSGDmaBlock->DmaAdapterObject,
                        a1->DeviceObject,
                        FirstBuffer,
                        v5,
                        NumberOfBytes,
                        ndisMProcessSGList,
                        a2,
                        1u,
                        v25,
                        MiniportSGDmaBlock->ScatterGatherListSize);
    v12 = (int)Status;
    if ( (int)Status >= 0 )
    {
      goto LABEL_10;
    }
    *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = 0LL;
    a2->Private.Flags &= ~0x2000u;
    v13 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                  (__int64)MiniportSGDmaBlock->SGListLookasideList,
                                  KeGetPcr()->Prcb.Number);
    ExFreeToLookasideListEx(v13, Entry);
    v12 = (int)Status;
  }
  else
  {
    v12 = -1073741670;
    LODWORD(Status) = -1073741670;
  }
  v11 = NumberOfBytes;
  if ( v12 < 0 )
  {
    LOBYTE(v24) = 1;
    v12 = MiniportSGDmaBlock->DmaAdapterObject->DmaOperations->GetScatterGatherList(
            MiniportSGDmaBlock->DmaAdapterObject,
            a1->DeviceObject,
            FirstBuffer,
            v28,
            NumberOfBytes,
            ndisMProcessSGList,
            a2,
            v24);
    LODWORD(Status) = v12;
  }
LABEL_10:
  if ( v10 != 2 )
  {
    KeLowerIrql(v10);
  }
  if ( v12 < 0 )
  {
    LODWORD(NumberOfBytes) = 0;
    Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v11, 'gsDN');
    v15 = Pool2;
    if ( Pool2 )
    {
      NdisAllocateBuffer((PNDIS_STATUS)&Status, &Buffer, 0LL, Pool2, v11);
      v17 = (int)Status;
      v18 = Buffer;
      v19 = (int)Status < 0;
      if ( (_DWORD)Status )
      {
        goto LABEL_19;
      }
      ndisMCopyFromPacketToBuffer(a2, v16, v11, v15, (unsigned int *)&NumberOfBytes);
      if ( (_DWORD)NumberOfBytes == v11 )
      {
        a2->Private.Flags |= 0x800u;
        v20 = (char *)v18->StartVa + v18->ByteOffset;
        *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = v18;
        v21 = KfRaiseIrql(2u);
        DmaAdapterObject = MiniportSGDmaBlock->DmaAdapterObject;
        LOBYTE(v24) = 1;
        LOBYTE(Status) = v21;
        v17 = DmaAdapterObject->DmaOperations->GetScatterGatherList(
                DmaAdapterObject,
                a1->DeviceObject,
                v18,
                v20,
                v11,
                ndisMProcessSGList,
                a2,
                v24);
        if ( (_BYTE)Status != 2 )
        {
          KeLowerIrql((KIRQL)Status);
        }
        v19 = v17 < 0;
LABEL_19:
        if ( !v19 )
        {
          return;
        }
LABEL_22:
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v23 = v17;
          WPP_RECORDER_SF_L(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            3u,
            0x12u,
            (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids,
            *(_QWORD *)v23);
        }
        if ( v18 )
        {
          IoFreeMdl(v18);
        }
        if ( v15 )
        {
          ExFreePoolWithTag(v15, 0);
        }
        *(unsigned __int64 *)((char *)a2->Reserved + a2->Private.NdisPacketOobOffset) = 0LL;
        *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = 0LL;
        a2->Private.Flags &= ~0x800u;
        if ( (a1->Flags & 0x20000) != 0 )
        {
          Status = 0LL;
          goto LABEL_30;
        }
        goto LABEL_31;
      }
    }
    v18 = Buffer;
    v17 = -1073741670;
    goto LABEL_22;
  }
}
