/*
 * XREFs of IoPerfComputeLargeRatio @ 0x1C002BE48
 * Callers:
 *     IoPerfBucketizeImpl @ 0x1C00029EC (IoPerfBucketizeImpl.c)
 *     NtfsIoPerfCollectBasicData @ 0x1C000C0A0 (NtfsIoPerfCollectBasicData.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x1C0022BD0 (NtfsIoPerfCollectReadWriteData.c)
 *     ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C017C2A0 (-IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x1C017C550 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 *     ?IoPerfSummarizeStoreResult@@YAXW4_IO_PERF_COUNTER_TYPE@@PEBX1PEAU_IO_PERF_IO_TYPE_SUMMARY@@@Z @ 0x1C017C650 (-IoPerfSummarizeStoreResult@@YAXW4_IO_PERF_COUNTER_TYPE@@PEBX1PEAU_IO_PERF_IO_TYPE_SUMMARY@@@Z.c)
 *     ?IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z @ 0x1C02B10C0 (-IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IoPerfComputeLargeRatio(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r11
  bool v5; // zf
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r8

  v3 = 0LL;
  v4 = 1000000000LL;
  if ( !a3 )
    return 0LL;
  if ( a1 <= (0x7FFFFFFFFFFFFFFFLL - a3 / 2) / 1000000000 )
    return (v4 * a1 + a3 / 2) / a3;
  do
  {
    if ( v4 <= 0 )
      break;
    v5 = a3 == 0;
    if ( a3 <= 0 )
      goto LABEL_7;
    v6 = (__int64)((unsigned __int128)(v4 * (__int128)0x6666666666666667LL) >> 64) >> 2;
    v4 = (v6 >> 63) + v6;
    v7 = (__int64)((unsigned __int128)(a3 * (__int128)0x6666666666666667LL) >> 64) >> 2;
    a3 = (v7 >> 63) + v7;
  }
  while ( a1 > (0x7FFFFFFFFFFFFFFFLL - a3 / 2) / v4 );
  v5 = a3 == 0;
LABEL_7:
  if ( !v5 )
    return (v4 * a1 + a3 / 2) / a3;
  return v3;
}
