/*
 * XREFs of StorpInitializePerUnitIoSizeDistribution
 * Callers:
 *     RaUnitStorageDataCollectionIoctl
 *     StorpInitializePerUnitPerfTelemetry
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorpUninitializePerUnitIoSizeDistribution
 */

__int64 __fastcall StorpInitializePerUnitIoSizeDistribution(__int64 a1)
{
  unsigned int v1; // ebx
  void *v3; // rcx
  PVOID Pool; // rax
  void *v5; // rcx
  PVOID v6; // rax

  v1 = 0;
  if ( (_DWORD)dword_1C0093584 && g_RaidNumberProcessors )
  {
    v3 = *(void **)(a1 + 2304);
    if ( v3 )
    {
      memset_0(v3, 0, (unsigned int)dword_1C0093584);
    }
    else
    {
      Pool = RaidAllocatePool(
               POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
               (unsigned int)dword_1C0093584,
               0x65546152u,
               *(void **)(a1 + 8));
      *(_QWORD *)(a1 + 2304) = Pool;
      if ( !Pool )
      {
        goto LABEL_9;
      }
    }
    v5 = *(void **)(a1 + 2328);
    if ( v5 )
    {
      memset_0(v5, 0, (unsigned int)dword_1C009357C);
    }
    else
    {
      v6 = RaidAllocatePool(
             POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
             (unsigned int)dword_1C009357C,
             0x65546152u,
             *(void **)(a1 + 8));
      *(_QWORD *)(a1 + 2328) = v6;
      if ( !v6 )
      {
LABEL_9:
        v1 = -1073741801;
        StorpUninitializePerUnitIoSizeDistribution(a1);
        return v1;
      }
    }
    *(_BYTE *)(a1 + 451) |= 0x10u;
  }
  return v1;
}
