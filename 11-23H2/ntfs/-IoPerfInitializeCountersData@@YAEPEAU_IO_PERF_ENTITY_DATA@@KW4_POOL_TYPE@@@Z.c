/*
 * XREFs of ?IoPerfInitializeCountersData@@YAEPEAU_IO_PERF_ENTITY_DATA@@KW4_POOL_TYPE@@@Z @ 0x1C01AB0F0
 * Callers:
 *     IoPerfInitializeEntityData @ 0x1C01AAF90 (IoPerfInitializeEntityData.c)
 * Callees:
 *     ?IoPerfFreeCountersData@@YAXPEAU_IO_PERF_COUNTERS_DATA@@@Z @ 0x1C0186EFC (-IoPerfFreeCountersData@@YAXPEAU_IO_PERF_COUNTERS_DATA@@@Z.c)
 */

unsigned __int8 __fastcall IoPerfInitializeCountersData(
        struct _IO_PERF_ENTITY_DATA *a1,
        unsigned int a2,
        enum _POOL_TYPE a3)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned int v6; // eax
  POOL_TYPE v7; // esi
  PVOID PoolWithTag; // rax
  bool v9; // zf

  v4 = *((_QWORD *)a1 + 1) + ((unsigned __int64)a2 << 6);
  v5 = IoPerfGlobalContext + 48LL * a2;
  v6 = *(_DWORD *)(v5 + 12);
  if ( v6 && *(_DWORD *)(v5 + 8) )
  {
    *(_QWORD *)v4 = ExAllocatePoolWithTag((POOL_TYPE)1540, v6, Tag);
    *(_QWORD *)(v4 + 8) = ExAllocatePoolWithTag(
                            (POOL_TYPE)1540,
                            (unsigned __int64)(unsigned int)dword_1C00ACEDC << 6,
                            Tag);
    v7 = a3 | 0x400;
    *(_QWORD *)(v4 + 32) = ExAllocatePoolWithTag(v7, *(unsigned int *)(v5 + 8), Tag);
    PoolWithTag = ExAllocatePoolWithTag(v7, *(unsigned int *)(v5 + 8), Tag);
    v9 = *(_QWORD *)v4 == 0LL;
    *(_QWORD *)(v4 + 48) = PoolWithTag;
    if ( !v9 && *(_QWORD *)(v4 + 8) && *(_QWORD *)(v4 + 32) && PoolWithTag )
    {
      *(_QWORD *)(v4 + 16) = v5;
      *(_DWORD *)(v4 + 24) = dword_1C00ACEDC;
      return 1;
    }
    IoPerfFreeCountersData((struct _IO_PERF_COUNTERS_DATA *)v4);
  }
  return 0;
}
