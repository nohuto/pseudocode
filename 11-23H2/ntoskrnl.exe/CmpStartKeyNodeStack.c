/*
 * XREFs of CmpStartKeyNodeStack
 * Callers:
 *     CmpKeyEnumStackStart
 *     CmpStartKeyNodeStackFromKcbStack
 *     CmpSubtreeEnumeratorStart
 *     CmSaveKey
 * Callees:
 *     CmpAllocatePool
 *     HvpGetCellContextReinitialize
 */

__int64 __fastcall CmpStartKeyNodeStack(__int64 a1, __int16 a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rbp
  PVOID Pool; // rax
  __int64 v7; // rdi
  __int64 v8; // rcx

  v3 = 0;
  if ( a2 < 2 )
  {
    goto LABEL_6;
  }
  LOWORD(v5) = a2 - 1;
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, 32LL * a2 - 32, 0x39364D43u);
  *(_QWORD *)(a1 + 72) = Pool;
  if ( Pool )
  {
    v7 = 0LL;
    v5 = (unsigned __int16)v5;
    do
    {
      v8 = *(_QWORD *)(a1 + 72);
      *(_OWORD *)(v7 + v8) = 0LL;
      *(_OWORD *)(v7 + v8 + 16) = 0LL;
      *(_DWORD *)(v7 + v8 + 8) = -1;
      HvpGetCellContextReinitialize(v7 + v8 + 24);
      v7 += 32LL;
      --v5;
    }
    while ( v5 );
LABEL_6:
    *(_WORD *)a1 = a2;
    return v3;
  }
  return (unsigned int)-1073741670;
}
