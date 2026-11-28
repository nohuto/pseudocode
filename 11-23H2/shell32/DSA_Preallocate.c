/*
 * XREFs of DSA_Preallocate @ 0x1800D13F8
 * Callers:
 *     DSA_SetItem @ 0x1800D1374 (DSA_SetItem.c)
 *     DSA_Clone @ 0x18068AC40 (DSA_Clone.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DSA_Preallocate(__int64 a1, int a2)
{
  unsigned int v2; // edi
  signed int v4; // esi
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  unsigned __int64 v7; // rbx
  void *v8; // rbp
  HANDLE ProcessHeap; // rcx
  unsigned __int128 v10; // rax
  LPVOID v11; // rax
  unsigned int v12; // eax
  unsigned int v13; // esi

  v2 = 0;
  if ( a2 < 0 )
    return 0LL;
  v4 = a2 + *(_DWORD *)a1;
  if ( v4 < 0 )
    return 0LL;
  v5 = *(_DWORD *)(a1 + 16);
  if ( v4 <= v5 )
    return 1LL;
  v6 = *(_DWORD *)(a1 + 24) + v5;
  if ( v4 <= v6 )
    v4 = v6;
  if ( v4 <= 0 || v4 >= 0x7FFFFFFFu / *(_DWORD *)(a1 + 20) )
    return 0LL;
  v7 = *(unsigned int *)(a1 + 20);
  v8 = *(void **)(a1 + 8);
  ProcessHeap = GetProcessHeap();
  v10 = v7 * (unsigned __int128)(unsigned __int64)v4;
  if ( is_mul_ok(v7, v4) )
  {
    v11 = v8 ? HeapReAlloc(ProcessHeap, DWORD2(v10), v8, v7 * v4) : HeapAlloc(ProcessHeap, DWORD2(v10), v7 * v4);
    if ( v11 )
    {
      *(_QWORD *)(a1 + 8) = v11;
      v2 = 1;
      v12 = *(_DWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 16) = v4;
      v13 = (unsigned int)v4 >> 2;
      if ( v12 <= v13 )
        v12 = v13;
      *(_DWORD *)(a1 + 24) = v12;
    }
  }
  return v2;
}
