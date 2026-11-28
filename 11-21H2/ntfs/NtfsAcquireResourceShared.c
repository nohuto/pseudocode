/*
 * XREFs of NtfsAcquireResourceShared @ 0x1C000E84C
 * Callers:
 *     NtfsFreeReservedClusters @ 0x1C000E384 (NtfsFreeReservedClusters.c)
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsAccessCheck @ 0x1C00DB0D0 (NtfsAccessCheck.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00EB4E0 (NtfsRetrieveOtherFileName.c)
 *     NtfsTrimUsnJournal @ 0x1C0110538 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0111240 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111568 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsReadUsnJournal @ 0x1C011BAC8 (NtfsReadUsnJournal.c)
 *     NtfsCommonClose @ 0x1C011FCC0 (NtfsCommonClose.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 *     TxfCheckForFloaterDelete @ 0x1C01868C4 (TxfCheckForFloaterDelete.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01AC16C (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0210540 (NtfsUpdateSmartTrimState.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 *     NtfsFastUnlockAll @ 0x1C0243B70 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0243E20 (NtfsFastUnlockAllByKey.c)
 *     NtfsAcquireQuotaControl @ 0x1C02485AC (NtfsAcquireQuotaControl.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 176);
  return ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
