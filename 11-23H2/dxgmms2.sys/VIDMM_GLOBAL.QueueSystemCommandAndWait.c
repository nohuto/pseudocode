/*
 * XREFs of ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 * Callers:
 *     ?AllocatePagingBufferResources@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?CheckFreeVPRReserve@VIDMM_SEGMENT@@QEAA_NPEAU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_K@Z
 *     ?DeferredSetVprCallback@@YAXPEAX@Z
 *     ?DisableIoMmuIsolation@VIDMM_GLOBAL@@QEAAXXZ
 *     ?EnableIoMmuIsolation@VIDMM_GLOBAL@@QEAAJXZ
 *     ?Escape@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_D3DKMT_VIDMM_ESCAPE@@H@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?InvalidateAllVirtualAddresses@VIDMM_GLOBAL@@QEAAXXZ
 *     ?PageInDevice@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@@Z
 *     ?PerformDefragmentationEscape@VIDMM_GLOBAL@@QEAAXW4_D3DKMT_DEFRAG_ESCAPE_OPERATION@@IPEA_K111@Z
 *     ?PurgeAllSegments@VIDMM_GLOBAL@@QEAAXU_VIDMM_PURGE_FLAGS@@PEAVVIDMM_PROCESS@@@Z
 *     ?ReportVidMmState@VIDMM_GLOBAL@@QEAAXXZ
 *     ?RestoreFromPurge@VIDMM_GLOBAL@@QEAAXXZ
 *     ?SuspendMemorySegmentAccess@VIDMM_GLOBAL@@QEAAJXZ
 *     ?SuspendResume@VIDMM_DEVICE@@QEAAX_N0@Z
 *     ?UnblockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4_VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 *     ?UnlockInternal@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_ALLOC@@@Z
 *     ?UnpinOneAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_ALLOC@@W4VIDMM_UNPIN_ACTION@@_N@Z
 *     ?VidMmTrimOfferCommitment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@_KPEA_K@Z
 *     ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 * Callees:
 *     ?QueueSystemCommandAndWaitInternal@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@AEAVVIDMM_PAGING_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@_N@Z
 */

int __fastcall VIDMM_GLOBAL::QueueSystemCommandAndWait(VIDMM_GLOBAL *this, struct _VIDMM_SYSTEM_COMMAND *a2, bool a3)
{
  __int64 v3; // r10
  __int64 v5; // rax
  unsigned int *v6; // r9
  unsigned int *v7; // r8

  v3 = *((unsigned int *)a2 + 1);
  v5 = *((_QWORD *)this + 5049);
  if ( (_DWORD)v3 == -1 )
  {
    v7 = *(unsigned int **)(v5 + 80);
    v6 = v7;
  }
  else
  {
    v6 = *(unsigned int **)(v5 + 80);
    v7 = &v6[44 * v3];
  }
  return VIDMM_GLOBAL::QueueSystemCommandAndWaitInternal(
           this,
           a2,
           (struct VIDMM_PAGING_QUEUE *)v7,
           *(struct _VIDSCH_SYNC_OBJECT **)&v6[44 * v7[36] + 38],
           a3);
}
