/*
 * XREFs of FsLibIoPerfNotifyHighLatency @ 0x1C006CFAC
 * Callers:
 *     NtfsIoPerfCollectBasicData @ 0x1C000C910 (NtfsIoPerfCollectBasicData.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x1C0011630 (NtfsIoPerfCollectReadWriteData.c)
 *     FsLibIoPerfBucketizeImpl @ 0x1C0029278 (FsLibIoPerfBucketizeImpl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FsLibIoPerfNotifyHighLatency(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax

  if ( a6
    || (result = *(unsigned int *)(*(_QWORD *)(((unsigned __int64)a4 << 6) + *(_QWORD *)(a1 + 8) + 8) + 40LL),
        (int)result <= 0)
    || (int)result > 2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 88) + 4LL * a4));
    result = *(_QWORD *)(a1 + 80);
    _InterlockedIncrement((volatile signed __int32 *)(result + 4LL * a4));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 96));
    if ( qword_1C00A8EC8 )
      return ((__int64 (__fastcall *)(__int64, __int64))qword_1C00A8EC8)(a1, a2);
  }
  return result;
}
