/*
 * XREFs of NtfsCleanQuotaFileMetadata @ 0x1C0057A2C
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C02243B0 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsIterateMft @ 0x1C01D1D62 (NtfsIterateMft.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0249134 (NtfsDeleteQuotaIndices.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C024CC38 (NtfsUpdateQuotaDefaults.c)
 */

__int64 __fastcall NtfsCleanQuotaFileMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  struct _FAST_MUTEX *v7; // rcx

  v4 = *(_QWORD *)(a1 + 96);
  v5 = 0;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v4, a3);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(v4 + 136) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4608));
      v7 = (struct _FAST_MUTEX *)(v4 + 4608);
      if ( (*(_DWORD *)(v4 + 4484) & 0x700) != 0 )
      {
        KeReleaseGuardedMutex(v7);
        v5 = -1073740662;
        if ( NtfsStatusDebugFlags )
        {
          v6 = 2758078;
          goto LABEL_19;
        }
      }
      else
      {
        KeReleaseGuardedMutex(v7);
        NtfsUpdateQuotaDefaults(a1);
        NtfsCheckpointCurrentTransaction(a1);
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 136) + 176LL)
                                                                      + 104LL)
                                                          + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 176LL), 0);
        v5 = NtfsIterateMft(a1, v4, (__int64)NtfsClearPerFileQuota, 0LL);
        if ( v5 == -1073741807 )
          v5 = 0;
        if ( (v5 & 0x80000000) == 0 )
        {
          NtfsDeleteQuotaIndices(a1);
          goto LABEL_21;
        }
        if ( NtfsStatusDebugFlags && v5 < 0xFFFFFFED && v5 != -1073741802 && v5 + 2147483643 > 1 && v5 != -1073741608 )
        {
          v6 = 2758121;
          goto LABEL_19;
        }
      }
    }
  }
  else
  {
    v5 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2758054;
LABEL_19:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    }
  }
LABEL_21:
  ExReleaseResourceLite((PERESOURCE)(v4 + 2160));
  return v5;
}
