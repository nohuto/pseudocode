/*
 * XREFs of NtfsAcquireResourceShared @ 0x1C001D408
 * Callers:
 *     NtfsFreeReservedClusters @ 0x1C000520C (NtfsFreeReservedClusters.c)
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsOffloadRead @ 0x1C00CED60 (NtfsOffloadRead.c)
 *     NtfsReadUsnJournal @ 0x1C00F195C (NtfsReadUsnJournal.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00F8790 (NtfsRetrieveOtherFileName.c)
 *     NtfsAccessCheck @ 0x1C0109C00 (NtfsAccessCheck.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsTrimUsnJournal @ 0x1C0145BB4 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C01485C8 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C01488C8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     TxfCheckForFloaterDelete @ 0x1C0188F68 (TxfCheckForFloaterDelete.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01B5374 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0219938 (NtfsUpdateSmartTrimState.c)
 *     NtfsOffloadWrite @ 0x1C0232E2C (NtfsOffloadWrite.c)
 *     NtfsFastUnlockAll @ 0x1C024CD40 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C024CFF0 (NtfsFastUnlockAllByKey.c)
 *     NtfsAcquireQuotaControl @ 0x1C025183C (NtfsAcquireQuotaControl.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 176);
  return ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
