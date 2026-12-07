/*
 * XREFs of CmpStartKcbStack
 * Callers:
 *     CmpConstructNameFromKeyNodes
 *     CmpConstructNameWithStatus
 *     CmpDoBuildVirtualStack
 *     CmpPartialPromoteSubkeys
 *     CmpPromoteKey
 *     CmpQueryKeySecurity
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpSubtreeEnumeratorStart
 * Callees:
 *     CmpAllocatePool
 */

__int64 __fastcall CmpStartKcbStack(__int64 a1, __int16 a2)
{
  PVOID Pool; // rax
  __int64 result; // rax

  Pool = 0LL;
  if ( a2 > 1 )
  {
    Pool = CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(a2 - 1), 0x35364D43u);
    if ( !Pool )
    {
      return 3221225626LL;
    }
  }
  *(_QWORD *)(a1 + 24) = Pool;
  *(_WORD *)(a1 + 2) = -1;
  result = 0LL;
  *(_WORD *)a1 = a2;
  return result;
}
