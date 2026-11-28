/*
 * XREFs of NtfsPostRepairQuotaIndex @ 0x1C0253D10
 * Callers:
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A420C (NtfsInitializeQuotaIndex.c)
 *     NtfsFsQuotaSetInfo @ 0x1C0253374 (NtfsFsQuotaSetInfo.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0253824 (NtfsMarkQuotaCorrupt.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0255D14 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsPostSpecial @ 0x1C0194B3C (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostRepairQuotaIndex(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v4; // rdi
  PVOID PoolWithTag; // rax

  v4 = (struct _FAST_MUTEX *)(a2 + 4624);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( (*(_DWORD *)(a2 + 4500) & 0x700) != 0 )
  {
    KeReleaseGuardedMutex(v4);
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 4696) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 0x5166744Eu);
      *(_QWORD *)(a2 + 4696) = PoolWithTag;
      memset(PoolWithTag, 0, 0x68uLL);
      **(_WORD **)(a2 + 4696) = 1805;
      *(_WORD *)(*(_QWORD *)(a2 + 4696) + 2LL) = 104;
    }
    *(_DWORD *)(a2 + 4500) |= 0x100u;
    KeReleaseGuardedMutex(v4);
    NtfsPostSpecial(a1, a2, NtfsRepairQuotaIndex, 0LL, 15);
  }
}
