/*
 * XREFs of ExpWnfAllocateScopeMap
 * Callers:
 *     ExpWnfResolveScopeInstance
 * Callees:
 *     ExAllocatePool2
 *     memset
 */

__int64 __fastcall ExpWnfAllocateScopeMap(_QWORD *a1)
{
  _DWORD *Pool2; // rax
  _DWORD *v3; // rbx
  unsigned int v4; // ecx
  _QWORD *v5; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xB0uLL, ' fnW');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset(Pool2 + 1, 0, 0xACuLL);
  v4 = 0;
  *v3 = 11536641;
  v5 = v3 + 10;
  do
  {
    v5[1] = v5;
    ++v4;
    *v5 = v5;
    *(v5 - 1) = 0LL;
    v5 += 3;
  }
  while ( v4 < 6 );
  *a1 = v3;
  return 0LL;
}
