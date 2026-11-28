/*
 * XREFs of FsLibIoPerfInitializeCountersData @ 0x1C015E5C0
 * Callers:
 *     FsLibIoPerfInitializeVolumeData @ 0x1C015E460 (FsLibIoPerfInitializeVolumeData.c)
 * Callees:
 *     FsLibIoPerfFreeCountersData @ 0x1C015BFA0 (FsLibIoPerfFreeCountersData.c)
 */

char __fastcall FsLibIoPerfInitializeCountersData(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned int v6; // eax
  POOL_TYPE v7; // esi
  PVOID PoolWithTag; // rax
  bool v9; // zf

  v4 = *(_QWORD *)(a1 + 8) + ((unsigned __int64)a2 << 6);
  v5 = IoPerfGlobalContext + 48LL * a2;
  v6 = *(_DWORD *)(v5 + 12);
  if ( v6 && *(_DWORD *)(v5 + 8) )
  {
    *(_QWORD *)v4 = ExAllocatePoolWithTag((POOL_TYPE)1540, v6, Tag);
    v7 = a3 | 0x400;
    *(_QWORD *)(v4 + 24) = ExAllocatePoolWithTag(v7, *(unsigned int *)(v5 + 8), Tag);
    PoolWithTag = ExAllocatePoolWithTag(v7, *(unsigned int *)(v5 + 8), Tag);
    v9 = *(_QWORD *)v4 == 0LL;
    *(_QWORD *)(v4 + 32) = PoolWithTag;
    if ( !v9 && *(_QWORD *)(v4 + 24) && PoolWithTag )
    {
      *(_QWORD *)(v4 + 8) = v5;
      *(_DWORD *)(v4 + 16) = dword_1C00A8EDC;
      return 1;
    }
    FsLibIoPerfFreeCountersData(v4);
  }
  return 0;
}
