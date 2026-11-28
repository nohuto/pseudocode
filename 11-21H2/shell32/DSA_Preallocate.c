/*
 * XREFs of DSA_Preallocate @ 0x180092964
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180092320 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x180092800 (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     DSA_Clone @ 0x1805DDD5C (DSA_Clone.c)
 * Callees:
 *     _DSA_ReAlloc @ 0x1800721F0 (_DSA_ReAlloc.c)
 */

__int64 __fastcall DSA_Preallocate(_DWORD *a1, int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // ecx
  __int64 result; // rax
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ebx

  if ( a2 < 0 )
    return 0LL;
  v3 = a2 + *a1;
  if ( (v3 & 0x80000000) != 0 )
    return 0LL;
  v4 = a1[4];
  if ( v3 <= v4 )
    return 1LL;
  v6 = a1[6] + v4;
  if ( v3 <= v6 )
    v3 = v6;
  if ( (int)v3 <= 0 || v3 >= 0x7FFFFFFFu / a1[5] )
    return 0LL;
  result = DSA_ReAlloc((__int64)a1, v3);
  if ( (_DWORD)result )
  {
    v7 = a1[6];
    v8 = v3 >> 2;
    if ( v7 <= v8 )
      v7 = v8;
    a1[6] = v7;
  }
  return result;
}
