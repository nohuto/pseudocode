/*
 * XREFs of NtfsSynchronizeBootSectors
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     memcmp
 *     NtfsBootSectorExceptionFilter
 *     NtfsReadBootSector
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteBootSector
 */

char __fastcall NtfsSynchronizeBootSectors(_LIST_ENTRY *a1, _IRP *a2, __int64 a3, void *a4, int a5)
{
  char v8; // r15
  PVOID PoolWithTag; // r12
  int i; // ebx
  unsigned int *v12; // [rsp+40h] [rbp-48h]

  v8 = 0;
  v12 = (unsigned int *)(a3 + 364);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(a3 + 364), 'DFtN');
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
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return v8;
}
