/*
 * XREFs of _DSA_ReAlloc @ 0x1800721F0
 * Callers:
 *     DSA_Preallocate @ 0x180092964 (DSA_Preallocate.c)
 * Callees:
 *     ??$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z @ 0x180072270 (--$CCv6s_HeapReallocArray@X@@YAJPEAXK0_K1PEAPEAX@Z.c)
 */

__int64 __fastcall DSA_ReAlloc(__int64 a1, int a2)
{
  int v2; // edi
  __int64 v4; // rbx
  __int64 v5; // rbp
  unsigned int ProcessHeap; // eax
  int v7; // edx
  __int64 result; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 20);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = a2;
  ProcessHeap = (unsigned int)GetProcessHeap();
  if ( (int)CCv6s_HeapReallocArray<void>(ProcessHeap, v7, v4, v2, v5, (__int64)&v9) < 0 )
    return 0LL;
  *(_QWORD *)(a1 + 8) = v9;
  result = 1LL;
  *(_DWORD *)(a1 + 16) = v5;
  return result;
}
