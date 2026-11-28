/*
 * XREFs of NtfsCleanQuotaFileMetadata @ 0x1C0059D64
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C022D788 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsIterateMft @ 0x1C01DEF0E (NtfsIterateMft.c)
 *     NtfsDeleteQuotaIndices @ 0x1C02525D4 (NtfsDeleteQuotaIndices.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0255D14 (NtfsUpdateQuotaDefaults.c)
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
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4624));
      v7 = (struct _FAST_MUTEX *)(v4 + 4624);
      if ( (*(_DWORD *)(v4 + 4500) & 0x700) != 0 )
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
  NtfsReleaseVcb(a1, v4);
  return v5;
}
