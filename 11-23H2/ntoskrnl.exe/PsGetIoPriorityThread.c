/*
 * XREFs of PsGetIoPriorityThread
 * Callers:
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     CcAsyncCopyRead
 *     CcBoostLowPriorityWorkerThread
 *     CcForceWriteThrough
 *     CcScheduleReadAheadNuma
 *     EtwpTraceThreadRundown
 *     EtwTraceThread
 *     ExpApplyPriorityBoost
 *     ExpWorkerThread
 *     FsRtlpWaitForIoAtEof
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IoRetrievePriorityInfo
 *     IoSynchronousPageWriteEx
 *     KiAbSetMinimumThreadPriority
 *     KiAbTryIncrementIoWaiterCounts
 *     MiCopyFileOnlyGlobalSubsectionPage
 *     MiFinishMdlForMappedFileFault
 *     MiFlushSectionInternal
 *     MiIssueFlowThroughFault
 *     MiLogRelocationRva
 *     MiPfPutPagesInTransition
 *     MiResolvePageFileFault
 *     MmPrefetchVirtualAddresses
 *     NtQueryInformationThread
 *     NtSetInformationVirtualMemory
 *     PfSnBeginScenario
 *     PfSnCheckLoggingForThread
 *     PspNotifyProcessEffectiveIoLimitChanged
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetIoPriorityThread(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // edx

  result = (*(_DWORD *)(a1 + 1376) >> 9) & 7;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 1296LL);
  if ( v3 )
  {
    v4 = *(_DWORD *)(v3 + 1068);
    if ( (int)result >= v4 )
    {
      result = (unsigned int)v4;
    }
  }
  if ( (int)result < 2 && (struct _KTHREAD *)a1 == KeGetCurrentThread() )
  {
    if ( *(_DWORD *)(a1 + 1440) )
    {
      return 2LL;
    }
  }
  return result;
}
