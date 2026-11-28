/*
 * XREFs of McTemplateU0ppd_EtwWriteTransfer @ 0x1C0045BD0
 * Callers:
 *     NtfsSendUnusedClustersHint @ 0x1C000D028 (NtfsSendUnusedClustersHint.c)
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00289D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0045ED4 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C004F184 (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C004F504 (NtfsReallocateReservedUsaBuffer.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00CFFA8 (NtfsDeleteAllocationInternal.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsIsBootSectorNtfs @ 0x1C015D1D4 (NtfsIsBootSectorNtfs.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsEnumOnMountToDeleteWorker @ 0x1C01A92D0 (NtfsEnumOnMountToDeleteWorker.c)
 *     NtfsScrubData @ 0x1C0234578 (NtfsScrubData.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppd_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-50h] BYREF
  va_list v4; // [rsp+40h] [rbp-40h]
  __int64 v5; // [rsp+48h] [rbp-38h]
  va_list v6; // [rsp+50h] [rbp-30h]
  __int64 v7; // [rsp+58h] [rbp-28h]
  va_list v8; // [rsp+60h] [rbp-20h]
  __int64 v9; // [rsp+68h] [rbp-18h]
  __int64 v10; // [rsp+A0h] [rbp+20h] BYREF
  va_list va; // [rsp+A0h] [rbp+20h]
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF
  va_list va1; // [rsp+A8h] [rbp+28h]
  va_list va2; // [rsp+B0h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  v5 = 8LL;
  va_copy(v4, va);
  v7 = 8LL;
  va_copy(v6, va1);
  v9 = 4LL;
  va_copy(v8, va2);
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v3);
}
