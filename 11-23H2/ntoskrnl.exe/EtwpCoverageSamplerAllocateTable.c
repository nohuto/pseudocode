/*
 * XREFs of EtwpCoverageSamplerAllocateTable
 * Callers:
 *     EtwpCoverageSamplerStart
 *     EtwpCovSampHashMakeRoomAndAcquireLock
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 */

_OWORD *__fastcall EtwpCoverageSamplerAllocateTable(int a1)
{
  _OWORD *Pool2; // rax
  _OWORD *v3; // rbx
  PVOID v4; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'VwtE');
  v3 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    Pool2[1] = 0LL;
    v4 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(8 * a1), 'VwtE');
    *((_QWORD *)v3 + 3) = v4;
    if ( !v4 )
    {
      ExFreePoolWithTag(v3, 'VwtE');
      return 0LL;
    }
    memset(v4, 0, (unsigned int)(8 * a1));
    *((_DWORD *)v3 + 5) = a1;
  }
  return v3;
}
