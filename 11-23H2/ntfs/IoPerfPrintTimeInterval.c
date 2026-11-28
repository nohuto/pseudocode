/*
 * XREFs of IoPerfPrintTimeInterval @ 0x1C01B77F4
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x1C017C550 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 *     IoPerfPrintLatencyLevels @ 0x1C01905F8 (IoPerfPrintLatencyLevels.c)
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1C0190780 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1C0034EE0 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

NTSTATUS __fastcall IoPerfPrintTimeInterval(__int64 a1, unsigned int a2, unsigned __int16 *a3)
{
  __int64 v3; // r10
  __int64 v6; // rdx
  __int64 *v7; // r11
  __int64 v8; // rcx

  v3 = a2;
  v6 = a1;
  if ( (unsigned int)v3 < 3 )
  {
    v7 = (__int64 *)((char *)&unk_1C007BC48 + 8 * v3);
    do
    {
      v8 = *v7;
      if ( v6 < *v7 )
        break;
      v3 = (unsigned int)(v3 + 1);
      ++v7;
      v6 /= v8;
    }
    while ( (unsigned int)v3 < 3 );
  }
  if ( RtlStringCchPrintfW(a3, 0x32uLL, (size_t *)L"%lld %s", v6, (&off_1C0074DF8)[v3]) < 0 )
    return RtlStringCchPrintfW(a3, 0x32uLL, (size_t *)L"%lld", a1);
  else
    return 0;
}
