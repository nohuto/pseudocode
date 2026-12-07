/*
 * XREFs of NtfsAcquireResourceShared
 * Callers:
 *     NtfsAccessCheck
 *     NtfsAcquireQuotaControl
 *     NtfsAcquireScbForLazyWrite
 *     NtfsAcquireSharedScbForTransaction
 *     NtfsCheckpointVolume
 *     NtfsCommonClose
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFreeReservedClusters
 *     NtfsGetPurgeKernelEAState
 *     NtfsLookupRealAllocationInternal
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsReadUsnJournal
 *     NtfsRetrieveOtherFileName
 *     NtfsTrimUsnJournal
 *     NtfsUpdateSmartTrimState
 *     TxfCheckForFloaterDelete
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
  {
    a2 = *(_QWORD *)(a2 + 176);
  }
  return ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
