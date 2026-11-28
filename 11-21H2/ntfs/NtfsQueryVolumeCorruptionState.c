/*
 * XREFs of NtfsQueryVolumeCorruptionState @ 0x1C0169CC8
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0168DE8 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryVolumeCorruptionState(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 v4; // r15
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // ecx
  int v8; // eax
  __int64 v9; // rcx

  v3 = a2[3];
  if ( *(_DWORD *)(a2[23] + 8LL) < 0x20u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x127A54u);
    return 3221225507LL;
  }
  else
  {
    v4 = *(_QWORD *)(v3 + 12);
    v5 = *(_QWORD *)(a1 + 96);
    NtfsAcquireSharedVcb(a1, v5, 1);
    if ( (*(_DWORD *)(v5 + 4) & 1) != 0 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(v5 + 6864), 1u);
      *(_OWORD *)v3 = 0LL;
      *(_OWORD *)(v3 + 16) = 0LL;
      *(_DWORD *)v3 = 32;
      if ( (v4 & 4) != 0 )
      {
        v7 = *(_DWORD *)(v5 + 6972);
        if ( (*(_DWORD *)(v5 + 6968) & 0x1000) != 0 && (v7 & 0xE) != 0 )
        {
          v7 |= 1u;
          if ( (v7 & 7) != 0 )
            v7 |= 0x10u;
        }
      }
      else
      {
        v7 = *(_DWORD *)(v5 + 6976);
      }
      *(_DWORD *)(v3 + 24) = v7;
      if ( (*(_DWORD *)(v5 + 6968) & 2) != 0 )
        *(_DWORD *)(v3 + 28) |= 1u;
      v8 = *(_DWORD *)(v5 + 24);
      if ( (v8 & 0x20) != 0 )
      {
        *(_DWORD *)(v3 + 28) |= 2u;
        v8 = *(_DWORD *)(v5 + 24);
      }
      if ( (v8 & 0x40) != 0 )
        *(_DWORD *)(v3 + 28) |= 4u;
      ExReleaseResourceLite((PERESOURCE)(v5 + 6864));
      NtfsReleaseVcb(v9, v5);
      a2[7] = 32LL;
      return 0LL;
    }
    else
    {
      NtfsReleaseVcb(v6, v5);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x127A6Cu);
      return 3221226094LL;
    }
  }
}
