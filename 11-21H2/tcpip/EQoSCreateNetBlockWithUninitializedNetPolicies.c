/*
 * XREFs of EQoSCreateNetBlockWithUninitializedNetPolicies @ 0x1C0165A20
 * Callers:
 *     EQoSCreateNetPolicy @ 0x1C0165AE4 (EQoSCreateNetPolicy.c)
 *     EQoSpBuildFinalPacketTable @ 0x1C0242D94 (EQoSpBuildFinalPacketTable.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall EQoSCreateNetBlockWithUninitializedNetPolicies(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  __int64 v7; // r14
  unsigned int v11; // eax
  size_t v12; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v14; // rbx

  v7 = a4;
  v11 = a4 + 144 * a3 + 40;
  if ( !a4 )
    v11 = 144 * a3 + 40;
  v12 = v11;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x6E505145u);
  v14 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v12);
  v14[2] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  v14[3] = a2;
  *((_DWORD *)v14 + 8) = a3;
  *a5 = v14;
  *a7 = v7;
  *a6 = (char *)v14 + v12 - v7;
  return 0LL;
}
