/*
 * XREFs of BaseInitializeFiberContext @ 0x1800F04D8
 * Callers:
 *     CreateFiberEx @ 0x1800F01E0 (CreateFiberEx.c)
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

__int64 __fastcall BaseInitializeFiberContext(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 result; // rax

  memset_0((void *)a1, 0, 0x4D0uLL);
  *(_DWORD *)(a1 + 48) = 1048587;
  if ( (NtCurrentPeb()->BitField & 4) != 0 )
    v9 = 16 * (__rdtsc() % ((unsigned __int64)(unsigned int)PageSize >> 5));
  else
    v9 = 0LL;
  *(_QWORD *)(a1 + 128) = a3;
  *(_DWORD *)(a1 + 52) = 8064;
  v10 = a4 - v9;
  *(_DWORD *)(a1 + 280) = 8064;
  *(_WORD *)(a1 + 66) = 43;
  *(_QWORD *)(a1 + 120) = BaseFiberStart;
  result = a5;
  *(_QWORD *)(a1 + 136) = a2;
  *(_QWORD *)(a1 + 152) = v10 - 48;
  *(_WORD *)(a1 + 256) = 639;
  *(_DWORD *)(a1 + 58) = 2818091;
  *(_DWORD *)(a1 + 62) = 2818131;
  *(_WORD *)(a1 + 56) = 51;
  *(_QWORD *)(v10 - 48) = a5;
  return result;
}
