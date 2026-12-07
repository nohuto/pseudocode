/*
 * XREFs of ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAVVIDMM_PAGING_QUEUE@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEBU_DXGK_ADL@@PEA_KPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAU_VIDMM_CONTEXT_ALLOC@@@Z
 *     ?DelayExecution@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@IPEAVVIDMM_PAGING_QUEUE@@KPEA_K@Z
 *     ?Evict@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAPEAU_VIDMM_MULTI_ALLOC@@IKPEA_K@Z
 *     ?EvictionTest@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_VIDMM_MULTI_ALLOC@@PEAU_VIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?ForceDecommitOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?ForceDiscardOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?Lock@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@KPEAPEAX@Z
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAPEAU_VIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAXHPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 *     ?PinOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAVVIDMM_PAGING_QUEUE@@K_KPEA_K@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 *     ?SetOneAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@I@Z
 *     ?UpdateAllocationProperty@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_MULTI_ALLOC@@PEAU_VIDMM_UPDATEALLOCPROPERTY@@PEA_K@Z
 *     ?VidMmiUpdateGpuVirtualAddress@VIDMM_GLOBAL@@SAXPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AppendReadyPacket@VIDMM_PAGING_QUEUE@@QEAAXPEAUVIDMM_PAGING_QUEUE_PACKET@@PEA_K@Z
 *     ?GetNewPacket@VIDMM_PAGING_QUEUE@@QEAAPEAUVIDMM_PAGING_QUEUE_PACKET@@XZ
 *     ?WaitForFence@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::QueueDeferredCommand(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGING_QUEUE *a2,
        struct _VIDMM_DEFERRED_COMMAND *a3,
        char a4,
        unsigned __int64 *a5)
{
  struct _VIDSCH_SYNC_OBJECT *v5; // r13
  __int64 v7; // rbx
  struct VIDMM_PAGING_QUEUE **v11; // rbx
  struct VIDMM_PAGING_QUEUE *v12; // r15
  struct VIDMM_PAGING_QUEUE **NewPacket; // rdi
  struct VIDMM_PAGING_QUEUE *v14; // rax
  unsigned __int64 *v15; // rcx
  unsigned __int64 v17[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+68h] [rbp+10h] BYREF

  v5 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)a2 + 11);
  v7 = *((_QWORD *)a2 + 10);
  v18 = 0;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v7 + 144), 0);
  *(_QWORD *)(v7 + 152) = KeGetCurrentThread();
  v11 = (struct VIDMM_PAGING_QUEUE **)((char *)a2 + 16);
  v12 = (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)a2 + 13);
  *((_QWORD *)a2 + 13) = (char *)v12 + 1;
  NewPacket = (struct VIDMM_PAGING_QUEUE **)*((_QWORD *)a2 + 2);
  if ( NewPacket[1] != (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 16)
    || (v14 = *NewPacket, *((struct VIDMM_PAGING_QUEUE ***)*NewPacket + 1) != NewPacket) )
  {
    __fastfail(3u);
  }
  *v11 = v14;
  *((_QWORD *)v14 + 1) = v11;
  v15 = (unsigned __int64 *)(*((_QWORD *)a2 + 10) + 144LL);
  v15[1] = 0LL;
  ExReleasePushLockExclusiveEx(v15, 0);
  KeLeaveCriticalRegion();
  if ( NewPacket != v11 )
  {
    memset(NewPacket, 0, 0xA0uLL);
LABEL_5:
    NewPacket[5] = v12;
    goto LABEL_6;
  }
  NewPacket = (struct VIDMM_PAGING_QUEUE **)operator new(0xA0uLL, 0x38346956u, POOL_FLAG_PAGED);
  if ( NewPacket )
  {
    goto LABEL_5;
  }
LABEL_6:
  if ( !*((_QWORD *)a3 + 1) )
  {
    *((_QWORD *)a3 + 1) = *(_QWORD *)(*((_QWORD *)a3 + 2) + 8LL);
  }
  for ( ; !NewPacket; NewPacket = VIDMM_PAGING_QUEUE::GetNewPacket(a2) )
  {
    VIDMM_GLOBAL::WaitForFence(this, v5, *((_QWORD *)a2 + 12));
  }
  *((_WORD *)NewPacket + 12) = 257;
  *((_OWORD *)NewPacket + 3) = *(_OWORD *)a3;
  *((_OWORD *)NewPacket + 4) = *((_OWORD *)a3 + 1);
  *((_OWORD *)NewPacket + 5) = *((_OWORD *)a3 + 2);
  *((_OWORD *)NewPacket + 6) = *((_OWORD *)a3 + 3);
  *((_OWORD *)NewPacket + 7) = *((_OWORD *)a3 + 4);
  NewPacket[16] = (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)a3 + 10);
  if ( a4 )
  {
    NewPacket[9] = (struct VIDMM_PAGING_QUEUE *)&v18;
  }
  if ( *(_DWORD *)a3 == 206 )
  {
    NewPacket[17] = (struct VIDMM_PAGING_QUEUE *)(SharedUserData.TickCountQuad * KeQueryTimeIncrement());
  }
  v17[0] = 0LL;
  VIDMM_PAGING_QUEUE::AppendReadyPacket(a2, (struct VIDMM_PAGING_QUEUE_PACKET *)NewPacket, v17);
  if ( a4 )
  {
    VIDMM_GLOBAL::WaitForFence(this, v5, v17[0]);
  }
  else if ( a5 )
  {
    *a5 = v17[0];
    return 259LL;
  }
  return v18;
}
