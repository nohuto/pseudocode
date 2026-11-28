/*
 * XREFs of McTemplateU0_EtwWriteTransfer @ 0x1C003D758
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0001D60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C0004FF0 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsGetCachedBinIndex @ 0x1C001EF20 (NtfsGetCachedBinIndex.c)
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsPagingFileIo @ 0x1C0036BA0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C00514AC (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00DB780 (NtfsFindPrefixHashEntry.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C5C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsWriteZerosToPages @ 0x1C020B2B8 (NtfsWriteZerosToPages.c)
 *     NtfsPerformHotFix @ 0x1C0221180 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C02224CC (NtfsQueryDaxExtentsInternal.c)
 *     NtfsRepairCopiesInternal @ 0x1C023C488 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C023D658 (NtfsScrubData.c)
 *     NtfsFsdShutdown @ 0x1C026AD90 (NtfsFsdShutdown.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C026E828 (NtfsAddToMatchingDeallocatedClusters.c)
 *     DriverEntry @ 0x1C02B5B84 (DriverEntry.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 1u, (PEVENT_DATA_DESCRIPTOR)v3);
}
