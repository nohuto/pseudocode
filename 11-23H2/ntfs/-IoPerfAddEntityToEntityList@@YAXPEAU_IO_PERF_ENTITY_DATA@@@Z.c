/*
 * XREFs of ?IoPerfAddEntityToEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C01AB1FC
 * Callers:
 *     IoPerfInitializeEntityData @ 0x1C01AAF90 (IoPerfInitializeEntityData.c)
 * Callees:
 *     <none>
 */

void __fastcall IoPerfAddEntityToEntityList(struct _IO_PERF_ENTITY_DATA *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  ExEnterCriticalRegionAndAcquireResourceExclusive(&stru_1C00ACF08);
  v2 = (_QWORD *)qword_1C00ACF80;
  v3 = (_QWORD *)((char *)a1 + 112);
  if ( *(__int64 **)qword_1C00ACF80 != &qword_1C00ACF78 )
    __fastfail(3u);
  *v3 = &qword_1C00ACF78;
  v3[1] = v2;
  *v2 = v3;
  qword_1C00ACF80 = (__int64)v3;
  ExReleaseResourceAndLeaveCriticalRegion(&stru_1C00ACF08);
}
