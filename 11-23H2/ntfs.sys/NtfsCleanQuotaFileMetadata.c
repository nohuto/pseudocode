/*
 * XREFs of NtfsCleanQuotaFileMetadata
 * Callers:
 *     NtfsCleanVolumeMetadata
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteQuotaIndices
 *     NtfsIterateMft
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateQuotaDefaults
 */

__int64 __fastcall NtfsCleanQuotaFileMetadata(_LIST_ENTRY *a1)
{
  __int64 Flink; // rdi
  _LIST_ENTRY *Blink; // r14
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  _FAST_MUTEX *v6; // rcx
  __int128 v8; // [rsp+30h] [rbp-58h] BYREF
  __int64 v9; // [rsp+40h] [rbp-48h]
  __m128i si128; // [rsp+48h] [rbp-40h]
  __int64 v11; // [rsp+58h] [rbp-30h]

  Flink = (__int64)a1[6].Flink;
  Blink = a1[29].Blink;
  v4 = 0;
  NtfsAcquireSharedVcb((__int64)a1, Flink, 1);
  if ( (*(_DWORD *)(Flink + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(Flink + 136) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(Flink + 4624));
      v6 = (_FAST_MUTEX *)(Flink + 4624);
      if ( (*(_DWORD *)(Flink + 4500) & 0x700) != 0 )
      {
        KeReleaseGuardedMutex(v6);
        v4 = -1073740662;
        if ( NtfsStatusDebugFlags )
        {
          v5 = 2758078;
          goto LABEL_19;
        }
      }
      else
      {
        KeReleaseGuardedMutex(v6);
        v8 = 0LL;
        v9 = 0LL;
        v11 = 0LL;
        si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        NtfsUpdateQuotaDefaults(a1, Flink, (__int64)&v8);
        NtfsCheckpointCurrentTransaction((__int64)a1);
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Flink + 136) + 176LL)
                                                                      + 104LL)
                                                          + 64LL)) )
        {
          NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(Flink + 136) + 176LL), 0);
        }
        v4 = NtfsIterateMft(
               (__int64)a1,
               Flink,
               &Blink[5].Flink,
               0,
               (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsClearPerFileQuota,
               0LL);
        if ( v4 == -1073741807 )
        {
          v4 = 0;
        }
        if ( (v4 & 0x80000000) == 0 )
        {
          NtfsDeleteQuotaIndices((__int64)a1, Flink);
          goto LABEL_21;
        }
        if ( NtfsStatusDebugFlags && v4 < 0xFFFFFFED && v4 != -1073741802 && v4 + 2147483643 > 1 && v4 != -1073741608 )
        {
          v5 = 2758121;
          goto LABEL_19;
        }
      }
    }
  }
  else
  {
    v4 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      v5 = 2758054;
LABEL_19:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    }
  }
LABEL_21:
  NtfsReleaseVcb((__int64)a1, Flink);
  return v4;
}
