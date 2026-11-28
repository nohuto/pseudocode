/*
 * XREFs of NtfsUninitializeNtfsMcb @ 0x1C001B2D8
 * Callers:
 *     NtfsMoveMcb @ 0x1C0054D0C (NtfsMoveMcb.c)
 *     NtfsDeleteScb @ 0x1C0126830 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01AC244 (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsEnchainNewMcbs @ 0x1C0027710 (NtfsEnchainNewMcbs.c)
 */

__int64 __fastcall NtfsUninitializeNtfsMcb(__int64 a1)
{
  unsigned int i; // esi
  char *v3; // rdi
  void **v5; // rax
  _QWORD *v6; // rcx

  if ( *(_QWORD *)(a1 + 24) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
    {
      v3 = *(char **)(32LL * i + *(_QWORD *)(a1 + 24) + 16);
      if ( v3 )
      {
        if ( PoolType == PagedPool )
        {
          KeAcquireGuardedMutex(&NtfsMcbMutex);
          NtfsEnchainNewMcbs();
          if ( *(_WORD *)(a1 + 10) == 1 )
          {
            v5 = (void **)*((_QWORD *)v3 + 1);
            if ( v5 )
            {
              v6 = *(_QWORD **)v3;
              if ( *(char **)(*(_QWORD *)v3 + 8LL) != v3 || *v5 != v3 )
                __fastfail(3u);
              *v5 = v6;
              v6[1] = v5;
              *((_QWORD *)v3 + 1) = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
          KeReleaseGuardedMutex(&NtfsMcbMutex);
        }
        FsRtlUninitializeBaseMcb((PBASE_MCB)(v3 + 40));
        if ( *(_DWORD *)(a1 + 16) > 1u )
        {
          if ( *(_WORD *)(a1 + 10) == 1 )
            ExFreeToNPagedLookasideList(&NtfsPagedMcbEntryLookasideList, v3);
          else
            ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, v3);
        }
      }
    }
    if ( *(_DWORD *)(a1 + 16) > 3u )
      ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return ExCleanupAutoExpandPushLock(a1 + 32);
}
