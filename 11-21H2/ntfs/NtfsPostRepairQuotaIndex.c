/*
 * XREFs of NtfsPostRepairQuotaIndex @ 0x1C024ACB4
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A2278 (NtfsInitializeQuotaIndex.c)
 *     NtfsFsQuotaSetInfo @ 0x1C024A0E0 (NtfsFsQuotaSetInfo.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C024A7E8 (NtfsMarkQuotaCorrupt.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C024CC38 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostRepairQuotaIndex(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v4; // rdi
  int v5; // eax
  PVOID PoolWithTag; // rax

  v4 = (struct _FAST_MUTEX *)(a2 + 4608);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4608));
  v5 = *(_DWORD *)(a2 + 4484);
  if ( (v5 & 0x700) != 0 )
  {
    KeReleaseGuardedMutex(v4);
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 4680) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 0x5166744Eu);
      *(_QWORD *)(a2 + 4680) = PoolWithTag;
      memset(PoolWithTag, 0, 0x68uLL);
      **(_WORD **)(a2 + 4680) = 1805;
      *(_WORD *)(*(_QWORD *)(a2 + 4680) + 2LL) = 104;
      v5 = *(_DWORD *)(a2 + 4484);
    }
    *(_DWORD *)(a2 + 4484) = v5 | 0x100;
    KeReleaseGuardedMutex(v4);
    NtfsPostSpecial(a1, a2, NtfsRepairQuotaIndex, 0LL, 15);
  }
}
