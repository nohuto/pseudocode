/*
 * XREFs of ObReferenceObjectSafeWithTag
 * Callers:
 *     AlpcpLookasidePacketCallbackRoutine
 *     ExpGetNextCallback
 *     ExpGetProcessInformation
 *     HalpDmaFindAdapterByDeviceId
 *     HalpDmaFindAdapterByDeviceObject
 *     IoNotifyQuotaState
 *     KiAbProcessThreadLocks
 *     KiDispatchInterrupt
 *     KiMonitorCacheErrata
 *     KiSwapThread
 *     MiCapturePfnVm
 *     MiEmptyPageAccessLog
 *     MiLocateSharedPageViews
 *     MiSelectSessionAttachProcess
 *     MiStoreWriteModifiedPages
 *     MiViewMayContainPage
 *     MiWakeZeroingThreads
 *     PopEtGetNextEnergyTracker
 *     PopPowerRequestNotifyUserSessionAttributed
 *     PsGetNextPartitionUnsafe
 *     PsGetNextProcess
 *     PsGetNextProcessEx
 *     PsGetNextProcessThread
 *     PsGetPreviousProcess
 *     PspAddProcessToWorkingSetChangeList
 *     PspEnforceLimitsProcessCallback
 *     PspExitThread
 *     PspGetNextChildJob
 *     PspGetNextJob
 *     PspGetNextJobProcess
 *     PspGetNextSyscallProviderProcess
 *     PspGetPreviousProcessThread
 *     PspJobCycleTimeNotificationDpcRoutine
 *     PspQueryProcessInterferenceCountCallback
 *     SepCleanupLUIDDeviceMapDirectory
 * Callees:
 *     ObpPushStackInfo
 */

BOOLEAN ObReferenceObjectSafeWithTag(PVOID Object, ULONG Tag)
{
  _SINGLE_LIST_ENTRY *v2; // rcx
  signed __int64 Next; // rax
  signed __int64 v4; // rtt

  v2 = (_SINGLE_LIST_ENTRY *)((char *)Object - 48);
  _m_prefetchw(v2);
  Next = (signed __int64)v2->Next;
  if ( !v2->Next )
  {
    return 0;
  }
  while ( 1 )
  {
    v4 = Next;
    Next = _InterlockedCompareExchange64((volatile signed __int64 *)v2, Next + 1, Next);
    if ( v4 == Next )
    {
      break;
    }
    if ( !Next )
    {
      return 0;
    }
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v2, 1, 1, Tag);
  }
  return 1;
}
