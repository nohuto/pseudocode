/*
 * XREFs of CmpClaimGlobalQuota
 * Callers:
 *     CmpAllocate
 *     CmpAllocateForNonPagedHive
 *     HvpAddBin
 *     HvpAllocateNonPagedBin
 *     HvpBuildMapForMemoryBackedHive
 *     HvpMapHiveImageFromViewMap
 * Callees:
 *     CmpUpdateGlobalQuotaAllowed
 *     ExAllocatePool2
 *     ExQueueWorkItem
 */

char CmpClaimGlobalQuota()
{
  __int64 v0; // r8
  _WORK_QUEUE_ITEM *Pool2; // rax

  CmpUpdateGlobalQuotaAllowed();
  if ( !(_DWORD)v0 || v0 >= CmpGlobalQuotaAllowed - CmpGlobalQuotaUsed )
  {
    return 0;
  }
  _InterlockedExchangeAdd((volatile signed __int32 *)&CmpGlobalQuotaUsed, v0);
  if ( CmpGlobalQuotaUsed > (unsigned __int64)CmpGlobalQuotaWarning
    && !CmpQuotaWarningPopupDisplayed
    && ExReadyForErrors )
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '  MC');
    if ( Pool2 )
    {
      Pool2->List.Flink = 0LL;
      Pool2->WorkerRoutine = (void (__fastcall *)(void *))CmpQuotaWarningWorker;
      CmpQuotaWarningPopupDisplayed = 1;
      Pool2->Parameter = Pool2;
      ExQueueWorkItem(Pool2, DelayedWorkQueue);
    }
  }
  return 1;
}
