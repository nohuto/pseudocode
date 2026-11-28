/*
 * XREFs of EQoSCreatePolicyOwner @ 0x1C00B5A7C
 * Callers:
 *     UQoSAttachClient @ 0x1C0169730 (UQoSAttachClient.c)
 *     EQoSInitializePolicyGlobals @ 0x1C0271490 (EQoSInitializePolicyGlobals.c)
 * Callees:
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall EQoSCreatePolicyOwner(__int128 *a1, const void **a2, int a3, __int64 *a4)
{
  SIZE_T v5; // rsi
  PVOID PoolWithTag; // rax
  __int64 v10; // rbx
  __int128 v11; // xmm0
  __int64 *v12; // rax
  __int64 result; // rax
  __int64 v14; // rax

  v5 = 56LL;
  if ( a2 )
  {
    v14 = *(unsigned __int16 *)a2;
    if ( (_WORD)v14 )
      v5 = v14 + 56;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v5, 0x774F5145u);
  v10 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v5);
  *(_DWORD *)(v10 + 16) = 1;
  v11 = *a1;
  *(_DWORD *)(v10 + 36) = a3;
  *(_OWORD *)(v10 + 20) = v11;
  if ( a2 && *(_WORD *)a2 )
  {
    *(_WORD *)(v10 + 40) = *(_WORD *)a2;
    *(_WORD *)(v10 + 42) = *(_WORD *)a2;
    *(_QWORD *)(v10 + 48) = v10 + 56;
    memmove((void *)(v10 + 56), a2[1], *(unsigned __int16 *)a2);
  }
  v12 = (__int64 *)qword_1C0215888;
  if ( *(__int64 **)qword_1C0215888 != &EQoSpPolicyOwnerCacheList )
    __fastfail(3u);
  *(_QWORD *)(v10 + 8) = qword_1C0215888;
  *(_QWORD *)v10 = &EQoSpPolicyOwnerCacheList;
  *v12 = v10;
  result = 0LL;
  qword_1C0215888 = v10;
  *a4 = v10;
  return result;
}
