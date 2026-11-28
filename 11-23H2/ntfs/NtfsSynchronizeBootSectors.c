/*
 * XREFs of NtfsSynchronizeBootSectors @ 0x1C01B3DF4
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0037930 (memcmp.c)
 *     NtfsReadBootSector @ 0x1C00D0610 (NtfsReadBootSector.c)
 *     NtfsBootSectorExceptionFilter @ 0x1C021AF18 (NtfsBootSectorExceptionFilter.c)
 *     NtfsWriteBootSector @ 0x1C02244E0 (NtfsWriteBootSector.c)
 */

char __fastcall NtfsSynchronizeBootSectors(__int64 a1, __int64 a2, __int64 a3, const void *a4, int a5)
{
  char v8; // r15
  PVOID PoolWithTag; // r12
  int i; // ebx
  unsigned int *v12; // [rsp+40h] [rbp-48h]

  v8 = 0;
  v12 = (unsigned int *)(a3 + 364);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(a3 + 364), 0x4446744Eu);
  for ( i = 0; i <= 2; ++i )
  {
    if ( i != a5 && (i != 2 || *(_QWORD *)(a3 + 424) != *(_QWORD *)(a3 + 432) - 1LL) )
    {
      NtfsReadBootSector(a1, a2, a3, PoolWithTag, i);
      if ( memcmp(a4, PoolWithTag, *v12) )
      {
        NtfsWriteBootSector(a1, a2, a3, a4, i);
        v8 = 1;
      }
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v8;
}
