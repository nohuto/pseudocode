/*
 * XREFs of HsaGrowPasidTable
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HsaGrowPasidTable(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 *v6; // rbx
  unsigned __int64 *Pool2; // rax
  unsigned int v8; // esi
  unsigned int v9; // edi
  PVOID v10; // rax

  if ( a3 >= 0x40000 )
  {
    return 3221225659LL;
  }
  v6 = *(unsigned __int64 **)(a2 + 40);
  if ( !v6 )
  {
    Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2000uLL, 'alaH');
    *(_QWORD *)(a2 + 40) = Pool2;
    v6 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  v8 = 0;
  v9 = a3 >> 9;
  do
  {
    if ( (*(_BYTE *)v6 & 1) == 0 )
    {
      v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'alaH');
      if ( !v10 )
      {
        return 3221225626LL;
      }
      v6[512] = (unsigned __int64)v10;
      *v6 = *v6 ^ (*v6 ^ MmGetPhysicalAddress(v10).QuadPart & 0xFFFFFFFFFFFFF000uLL) & 0xFFFFFFFFFF000LL | 1;
    }
    ++v8;
    ++v6;
  }
  while ( v8 <= v9 );
  return 0LL;
}
