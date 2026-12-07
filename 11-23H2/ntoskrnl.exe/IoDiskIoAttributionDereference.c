/*
 * XREFs of IoDiskIoAttributionDereference
 * Callers:
 *     CcCompleteAsyncRead
 *     CcCopyReadEx
 *     CcMapAndCopyInToCache
 *     CcPerformReadAhead
 *     CcUninitializeCacheMap
 *     IoDiskIoAttributionDereference
 *     IoGetIoRateControl
 *     IoNotifyQuotaState
 *     IopAcquireReferencesFromIoAttributionHandle
 *     IoRecordIoAttribution
 *     IoSetDiskIoAttributionOnProcess
 *     MiCheckAndUpdateIoAttribution
 *     MiFlushSectionInternal
 *     MiGatherMappedPages
 *     MiSegmentDelete
 *     MmUpdateSectionIoAttribution
 *     PspIoRateEntryActivate
 *     PspIoRateEntryDeactivate
 *     PspRemoveIoAttribution
 * Callees:
 *     ExFreePoolWithTag
 *     IoDiskIoAttributionDereference
 */

void __fastcall IoDiskIoAttributionDereference(__int64 a1)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 32), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
    {
      __fastfail(0xEu);
    }
    if ( *(_QWORD *)(a1 + 176) )
    {
      IoDiskIoAttributionDereference();
    }
    ExFreePoolWithTag((PVOID)a1, 0);
  }
}
