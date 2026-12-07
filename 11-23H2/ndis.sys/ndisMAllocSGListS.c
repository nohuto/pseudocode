/*
 * XREFs of ?ndisMAllocSGListS@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 * Callers:
 *     ?ndisMSendPacketsSGToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisFreePaddedMdl@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisMCopyFromPacketToBuffer@@YAXPEAU_NDIS_PACKET@@IIPEAEPEAI@Z
 *     ?ndisMFreeSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     _guard_dispatch_icall_nop
 *     NdisAllocateBuffer
 *     NdisQueryPacket
 *     PplpRetrieveListIndex
 *     WPP_RECORDER_SF_L
 */

void __fastcall ndisMAllocSGListS(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PACKET *a2)
{
  _NDIS_SG_DMA_BLOCK *MiniportSGDmaBlock; // r13
  struct _NDIS_STACK_RESERVED *v5; // r14
  __int64 v6; // r15
  __int64 v7; // r8
  __int64 NdisPacketOobOffset; // rax
  char *v9; // rbx
  __int64 SGListLookasideList; // rcx
  unsigned int Number; // edx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  PVOID v13; // r14
  KIRQL v14; // r15
  UINT v15; // r14d
  int v16; // ebx
  _LOOKASIDE_LIST_EX *v17; // rax
  unsigned __int8 *Pool2; // rax
  unsigned __int8 *v19; // r12
  unsigned int *v20; // rdx
  signed int v21; // ebx
  PNDIS_BUFFER v22; // r15
  bool v23; // sf
  char *v24; // rbx
  KIRQL v25; // r13
  struct _NDIS_STACK_RESERVED *v26; // r15
  __int64 v27; // r13
  __int64 v28; // r8
  __int64 v29; // rax
  KIRQL v30; // dl
  char v31[8]; // [rsp+28h] [rbp-41h]
  int v32; // [rsp+38h] [rbp-31h]
  PVOID v33; // [rsp+40h] [rbp-29h]
  PNDIS_BUFFER FirstBuffer; // [rsp+60h] [rbp-9h] BYREF
  struct _NDIS_STACK_RESERVED *v35; // [rsp+68h] [rbp-1h] BYREF
  PNDIS_BUFFER Buffer; // [rsp+70h] [rbp+7h] BYREF
  PVOID Entry; // [rsp+78h] [rbp+Fh]
  char *v38; // [rsp+80h] [rbp+17h]
  _NDIS_SG_DMA_BLOCK *v39; // [rsp+88h] [rbp+1Fh]
  KIRQL NewIrql; // [rsp+D0h] [rbp+67h] BYREF
  int Status; // [rsp+E0h] [rbp+77h] BYREF
  SIZE_T NumberOfBytes; // [rsp+E8h] [rbp+7Fh] BYREF

  MiniportSGDmaBlock = a1->MiniportSGDmaBlock;
  v39 = MiniportSGDmaBlock;
  FirstBuffer = 0LL;
  LODWORD(NumberOfBytes) = 0;
  Buffer = 0LL;
  v35 = 0LL;
  NewIrql = 0;
  NdisQueryPacket(a2, &a2->Private.PhysicalCount, 0LL, &FirstBuffer, (PUINT)&NumberOfBytes);
  if ( !FirstBuffer )
  {
    *(unsigned __int64 *)((char *)a2->Reserved + a2->Private.NdisPacketOobOffset) = 0LL;
    *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = 0LL;
    a2->Private.Flags &= ~0x800u;
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    NDIS_STACK_RESERVED_FROM_PACKET(a2, &v35);
    v5 = v35;
    v6 = *(_QWORD *)v35;
    a1->Flags |= 0x400000u;
    *(_QWORD *)v5 = 1297040176LL;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    if ( *(unsigned __int64 *)((char *)a2->Reserved + a2->Private.NdisPacketOobOffset) )
    {
      ndisMFreeSGList(a1, a2, v7);
    }
    *((_DWORD *)v5 + 2) = 0;
    if ( (a1->SendFlags & 8) != 0 && *(void **)((char *)&a2[1].Private.Pool + a2->Private.NdisPacketOobOffset) )
    {
      ndisFreePaddedMdl(a2);
    }
    NdisPacketOobOffset = a2->Private.NdisPacketOobOffset;
    a2->Private.NdisPacketFlags &= 0xC0u;
    if ( *(_MDL **)((char *)&a2[1].Private.Head + NdisPacketOobOffset) )
    {
      ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, a2, 0);
    }
    else
    {
      (*(void (__fastcall **)(__int64, struct _NDIS_PACKET *, _QWORD))(v6 + 112))(v6, a2, 0LL);
    }
LABEL_42:
    KeAcquireSpinLockAtDpcLevel(&a1->Lock);
    v30 = NewIrql;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v30);
    return;
  }
  v9 = (char *)FirstBuffer->StartVa + FirstBuffer->ByteOffset;
  SGListLookasideList = (__int64)MiniportSGDmaBlock->SGListLookasideList;
  Number = KeGetPcr()->Prcb.Number;
  v38 = v9;
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(SGListLookasideList, Number);
  Entry = ExAllocateFromLookasideListEx(ListIndex);
  v13 = Entry;
  NewIrql = KfRaiseIrql(2u);
  v14 = NewIrql;
  if ( v13 )
  {
    a2->Private.Flags |= 0x2000u;
    *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = v13;
    v33 = v13;
    v15 = NumberOfBytes;
    Status = MiniportSGDmaBlock->DmaAdapterObject->DmaOperations->BuildScatterGatherList(
               MiniportSGDmaBlock->DmaAdapterObject,
               a1->DeviceObject,
               FirstBuffer,
               v9,
               NumberOfBytes,
               (void (__fastcall *)(_DEVICE_OBJECT *, _IRP *, _SCATTER_GATHER_LIST *, void *))ndisMProcessSGListS,
               a2,
               1u,
               v33,
               MiniportSGDmaBlock->ScatterGatherListSize);
    v16 = Status;
    if ( Status >= 0 )
    {
      goto LABEL_16;
    }
    *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = 0LL;
    a2->Private.Flags &= ~0x2000u;
    v17 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                  (__int64)MiniportSGDmaBlock->SGListLookasideList,
                                  KeGetPcr()->Prcb.Number);
    ExFreeToLookasideListEx(v17, Entry);
    v16 = Status;
    v14 = NewIrql;
  }
  else
  {
    v16 = -1073741670;
    Status = -1073741670;
  }
  v15 = NumberOfBytes;
  if ( v16 < 0 )
  {
    LOBYTE(v32) = 1;
    v16 = MiniportSGDmaBlock->DmaAdapterObject->DmaOperations->GetScatterGatherList(
            MiniportSGDmaBlock->DmaAdapterObject,
            a1->DeviceObject,
            FirstBuffer,
            v38,
            NumberOfBytes,
            (void (__fastcall *)(_DEVICE_OBJECT *, _IRP *, _SCATTER_GATHER_LIST *, void *))ndisMProcessSGListS,
            a2,
            v32);
    Status = v16;
  }
LABEL_16:
  if ( v14 != 2 )
  {
    KeLowerIrql(v14);
  }
  if ( v16 < 0 )
  {
    LODWORD(NumberOfBytes) = 0;
    Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v15, 'gsDN');
    v19 = Pool2;
    if ( Pool2 )
    {
      NdisAllocateBuffer(&Status, &Buffer, 0LL, Pool2, v15);
      v21 = Status;
      v22 = Buffer;
      v23 = Status < 0;
      if ( Status )
      {
        goto LABEL_25;
      }
      ndisMCopyFromPacketToBuffer(a2, v20, v15, v19, (unsigned int *)&NumberOfBytes);
      if ( (_DWORD)NumberOfBytes == v15 )
      {
        a2->Private.Flags |= 0x800u;
        v24 = (char *)v22->StartVa + v22->ByteOffset;
        *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = v22;
        LOBYTE(v32) = 1;
        v25 = KfRaiseIrql(2u);
        NewIrql = v25;
        v21 = v39->DmaAdapterObject->DmaOperations->GetScatterGatherList(
                v39->DmaAdapterObject,
                a1->DeviceObject,
                v22,
                v24,
                v15,
                (void (__fastcall *)(_DEVICE_OBJECT *, _IRP *, _SCATTER_GATHER_LIST *, void *))ndisMProcessSGListS,
                a2,
                v32);
        if ( v25 != 2 )
        {
          KeLowerIrql(v25);
        }
        v23 = v21 < 0;
LABEL_25:
        if ( !v23 )
        {
          return;
        }
        goto LABEL_28;
      }
    }
    v22 = Buffer;
    v21 = -1073741670;
LABEL_28:
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v31 = v21;
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        3u,
        0x13u,
        (LPGUID)&WPP_9631851058cb35c6ce0e43959fab5e67_Traceguids,
        *(_QWORD *)v31);
    }
    if ( v22 )
    {
      IoFreeMdl(v22);
    }
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
    }
    *(unsigned __int64 *)((char *)a2->Reserved + a2->Private.NdisPacketOobOffset) = 0LL;
    *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = 0LL;
    a2->Private.Flags &= ~0x800u;
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    NDIS_STACK_RESERVED_FROM_PACKET(a2, &v35);
    v26 = v35;
    v27 = *(_QWORD *)v35;
    a1->Flags |= 0x400000u;
    *(_QWORD *)v26 = 1297040176LL;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    if ( *(unsigned __int64 *)((char *)a2->Reserved + a2->Private.NdisPacketOobOffset) )
    {
      ndisMFreeSGList(a1, a2, v28);
    }
    *((_DWORD *)v26 + 2) = 0;
    if ( (a1->SendFlags & 8) != 0 && *(void **)((char *)&a2[1].Private.Pool + a2->Private.NdisPacketOobOffset) )
    {
      ndisFreePaddedMdl(a2);
    }
    v29 = a2->Private.NdisPacketOobOffset;
    a2->Private.NdisPacketFlags &= 0xC0u;
    if ( *(_MDL **)((char *)&a2[1].Private.Head + v29) )
    {
      ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, a2, v21);
    }
    else
    {
      (*(void (__fastcall **)(__int64, struct _NDIS_PACKET *, _QWORD))(v27 + 112))(v27, a2, (unsigned int)v21);
    }
    goto LABEL_42;
  }
}
