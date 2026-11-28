/*
 * XREFs of ?IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C02B0A60
 * Callers:
 *     ?IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C02B0B3C (-IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1C02B0FF8 (-IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 * Callees:
 *     memmove @ 0x1C0037B40 (memmove.c)
 */

void __fastcall IoPerfPcwAddEntityToCache(struct _IO_PERF_ENTITY_DATA *a1)
{
  unsigned int v2; // eax
  __int64 v3; // rbx
  unsigned int v4; // edi
  PVOID PoolWithTag; // rax
  void *v6; // rbp
  void *v7; // rcx

  v2 = *((_DWORD *)a1 + 27) / (unsigned int)(unsigned __int16)dword_1C00ACED8;
  v3 = v2;
  if ( v2 >= dword_1C00ACFA0 )
  {
    v4 = (v2 + 16) & 0xFFFFFFF0;
    PoolWithTag = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x400, 8LL * v4, Tag);
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      if ( Src )
      {
        memmove(PoolWithTag, Src, 8LL * (unsigned int)dword_1C00ACFA0);
        v7 = (void *)_InterlockedExchange64((volatile __int64 *)&Src, 0LL);
        if ( v7 )
          ExFreePoolWithTag(v7, 0);
      }
      Src = v6;
      dword_1C00ACFA0 = v4;
    }
  }
  if ( Src )
  {
    if ( (unsigned int)v3 < dword_1C00ACFA0 )
      *((_QWORD *)Src + v3) = a1;
  }
}
