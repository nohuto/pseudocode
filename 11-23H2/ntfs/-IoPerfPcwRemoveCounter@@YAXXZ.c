/*
 * XREFs of ?IoPerfPcwRemoveCounter@@YAXXZ @ 0x1C02B12E8
 * Callers:
 *     IoPerfPcwBucketizedPerfCounterSetCallback @ 0x1C02B1380 (IoPerfPcwBucketizedPerfCounterSetCallback.c)
 * Callees:
 *     ?IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x1C0189DE0 (-IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

void IoPerfPcwRemoveCounter(void)
{
  __int64 *i; // rbx
  void *v1; // rcx

  if ( _InterlockedExchangeAdd(&dword_1C00ACFA8, 0xFFFFFFFF) == 1 )
  {
    ExAcquireResourceExclusiveLite(&stru_1C00ACF08, 1u);
    for ( i = (__int64 *)qword_1C00ACF78; i != &qword_1C00ACF78; i = (__int64 *)*i )
      IoPerfPcwFreeEntityInstances((struct _IO_PERF_ENTITY_DATA *)(i - 14));
    dword_1C00ACFA0 = 0;
    v1 = (void *)_InterlockedExchange64((volatile __int64 *)&Src, 0LL);
    if ( v1 )
      ExFreePoolWithTag(v1, 0);
    ExReleaseResourceLite(&stru_1C00ACF08);
  }
}
