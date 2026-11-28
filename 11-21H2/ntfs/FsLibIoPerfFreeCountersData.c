/*
 * XREFs of FsLibIoPerfFreeCountersData @ 0x1C015BFA0
 * Callers:
 *     FsLibIoPerfFreeVolumeData @ 0x1C015BEF0 (FsLibIoPerfFreeVolumeData.c)
 *     FsLibIoPerfInitializeCountersData @ 0x1C015E5C0 (FsLibIoPerfInitializeCountersData.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibIoPerfFreeCountersData(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)_InterlockedExchange64((volatile __int64 *)a1, 0LL);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 24), 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)(a1 + 32), 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  *(_QWORD *)(a1 + 8) = 0LL;
}
