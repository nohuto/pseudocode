/*
 * XREFs of CmpSubtreeEnumeratorStart
 * Callers:
 *     CmpSubtreeEnumeratorStartForKcbStack
 *     CmpSubtreeEnumeratorStartForKeyNodeStack
 * Callees:
 *     CmpAllocatePool
 *     CmpKeyEnumStackInitialize
 *     CmpKeyEnumStackStart
 *     CmpStartKcbStack
 *     CmpStartKeyNodeStack
 *     memset
 */

__int64 __fastcall CmpSubtreeEnumeratorStart(__int64 a1, __int16 a2)
{
  PVOID Pool; // rax
  __int64 result; // rax
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // rbx
  __int16 v8; // bx
  __int64 v9; // rsi

  *(_WORD *)(a1 + 2) = a2;
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, 0x33000uLL, 0x31394D43u);
  *(_QWORD *)(a1 + 96) = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  v5 = 0LL;
  v6 = 512LL;
  do
  {
    v7 = v5 + *(_QWORD *)(a1 + 96);
    memset((void *)v7, 0, 0x198uLL);
    *(_WORD *)(v7 + 26) = -1;
    CmpKeyEnumStackInitialize((_DWORD *)(v7 + 56));
    v5 += 408LL;
    --v6;
  }
  while ( v6 );
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_QWORD *)(a1 + 96) + 408LL * v8;
    result = CmpStartKcbStack(v9 + 24, *(_WORD *)(a1 + 2));
    if ( (int)result < 0 )
    {
      break;
    }
    result = CmpKeyEnumStackStart(v9 + 56, *(_WORD *)(a1 + 2));
    if ( (int)result < 0 )
    {
      break;
    }
    if ( ++v8 >= 512 )
    {
      return CmpStartKeyNodeStack(a1 + 16, *(_WORD *)(a1 + 2));
    }
  }
  return result;
}
