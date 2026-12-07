/*
 * XREFs of KeQueryPriorityThread
 * Callers:
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmStWorkItemGet@?$SMKM_STORE@USM_TRAITS@@@@SAPEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAU1@PEAK@Z
 *     ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 *     ?SmUpdateMemoryConditions@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@W4_SMP_MEMORY_CONDITION@@K@Z
 *     FsRtlpWaitForIoAtEof
 *     LZNT1DecompressChunkNewThread
 *     MiInSwapStore
 *     MiModifiedPageWriter
 *     MiSetIdealProcessorThread
 *     MiZeroHugeRangeCore
 *     MiZeroInParallel
 *     PfSnPrefetchScenario
 *     PfSnPrefetchSections
 *     PfSnPrefetchSectionsCleanup
 *     PoNotifyMediaBuffering
 *     ViPendingQueuePassiveLevelCompletion
 * Callees:
 *     KiUpdateVpBackingThreadPriorityOnPriorityQuery
 */

KPRIORITY __stdcall KeQueryPriorityThread(PKTHREAD Thread)
{
  __int64 v1; // rdx
  __int64 v2; // r8

  if ( Thread->Process == (_KPROCESS *)&KiInitialProcess )
  {
    return 1;
  }
  if ( (*((_DWORD *)&Thread->0 + 1) & 0x400000) != 0 )
  {
    KiUpdateVpBackingThreadPriorityOnPriorityQuery((ULONG_PTR)Thread, v1, v2);
  }
  return Thread->Priority;
}
