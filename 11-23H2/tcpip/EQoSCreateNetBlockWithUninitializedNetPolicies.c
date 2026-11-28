/*
 * XREFs of EQoSCreateNetBlockWithUninitializedNetPolicies @ 0x1C0174A54
 * Callers:
 *     EQoSCreateNetPolicy @ 0x1C0174B18 (EQoSCreateNetPolicy.c)
 *     EQoSpBuildFinalPacketTable @ 0x1C024DEE0 (EQoSpBuildFinalPacketTable.c)
 * Callees:
 *     memset @ 0x1C00D5140 (memset.c)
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
  _QWORD *Pool2; // rax
  _QWORD *v14; // rbx

  v7 = a4;
  v11 = a4 + 144 * a3 + 40;
  if ( !a4 )
    v11 = 144 * a3 + 40;
  v12 = v11;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, v11, 1850757445LL);
  v14 = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  memset(Pool2, 0, v12);
  v14[2] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  v14[3] = a2;
  *((_DWORD *)v14 + 8) = a3;
  *a5 = v14;
  *a7 = v7;
  *a6 = (char *)v14 + v12 - v7;
  return 0LL;
}
