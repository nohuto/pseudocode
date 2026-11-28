/*
 * XREFs of ?IoPerfRemoveEntityFromEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C0189D58
 * Callers:
 *     IoPerfFreeEntityData @ 0x1C016D024 (IoPerfFreeEntityData.c)
 * Callees:
 *     ?IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C0189DE0 (-IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

void __fastcall IoPerfRemoveEntityFromEntityList(struct _IO_PERF_ENTITY_DATA *a1)
{
  __int64 *v1; // rbx
  __int64 v3; // rax
  __int64 **v4; // rcx

  v1 = (__int64 *)((char *)a1 + 112);
  if ( *((_QWORD *)a1 + 14) )
  {
    ExEnterCriticalRegionAndAcquireResourceExclusive(&stru_1C00ACF08);
    v3 = *v1;
    if ( *v1 )
    {
      if ( *(__int64 **)(v3 + 8) != v1 || (v4 = (__int64 **)v1[1], *v4 != v1) )
        __fastfail(3u);
      *v4 = (__int64 *)v3;
      *(_QWORD *)(v3 + 8) = v4;
      *v1 = 0LL;
      *((_QWORD *)a1 + 15) = 0LL;
      IoPerfPcwFreeEntityInstances(a1);
    }
    ExReleaseResourceAndLeaveCriticalRegion(&stru_1C00ACF08);
  }
}
