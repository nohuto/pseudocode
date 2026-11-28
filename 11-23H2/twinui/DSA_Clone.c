/*
 * XREFs of DSA_Clone @ 0x18005F9F0
 * Callers:
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x180022750 (-GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x18006A6F0 (DSA_Destroy.c)
 *     memcpy_0 @ 0x18009C76F (memcpy_0.c)
 */

HDSA __stdcall DSA_Clone(HDSA hdsa)
{
  int v1; // ebx
  int v3; // esi
  HANDLE ProcessHeap; // rax
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  int v7; // ebp
  int v8; // eax
  int v9; // ecx
  unsigned __int64 v10; // r12
  signed int v11; // esi
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned __int64 v14; // rbx
  void *v15; // r15
  HANDLE v16; // rcx
  unsigned __int128 v17; // rax
  unsigned __int64 v18; // kr00_8
  void **v19; // rbx
  LPVOID v20; // rax
  unsigned int v21; // eax
  unsigned int v22; // esi

  v1 = *((_DWORD *)hdsa + 5);
  v3 = *((_DWORD *)hdsa + 6);
  if ( v1 <= 0 )
    return 0LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  v6 = v5;
  if ( !v5 )
    return 0LL;
  v5[5] = v1;
  v7 = 1;
  if ( 0x7FFFFFFF / v1 < v3 )
    v3 = 0x7FFFFFFF / v1;
  v8 = 1;
  if ( v3 > 1 )
    v8 = v3;
  v6[6] = v8;
  v9 = *(_DWORD *)hdsa;
  v10 = *((unsigned int *)hdsa + 5) * (unsigned __int64)*(unsigned int *)hdsa;
  if ( v10 > 0xFFFFFFFF )
    goto LABEL_29;
  if ( v9 < 0 )
    goto LABEL_29;
  v11 = v9 + *v6;
  if ( v11 < 0 )
    goto LABEL_29;
  v12 = v6[4];
  if ( v11 > v12 )
  {
    v13 = v6[6] + v12;
    if ( v11 <= v13 )
      v11 = v13;
    if ( v11 > 0 && v11 < 0x7FFFFFFFu / v1 )
    {
      v14 = (unsigned int)v6[5];
      v15 = (void *)*((_QWORD *)v6 + 1);
      v16 = GetProcessHeap();
      v18 = v14;
      v17 = v14 * (unsigned __int128)(unsigned __int64)v11;
      v19 = (void **)v6;
      if ( is_mul_ok(v18, v11)
        && (v15 ? (v20 = HeapReAlloc(v16, DWORD2(v17), v15, v17)) : (v20 = HeapAlloc(v16, DWORD2(v17), v17)), v20) )
      {
        *((_QWORD *)v6 + 1) = v20;
        v21 = v6[6];
        v6[4] = v11;
        v22 = (unsigned int)v11 >> 2;
        if ( v21 <= v22 )
          v21 = v22;
        v6[6] = v21;
      }
      else
      {
        v7 = 0;
      }
      if ( v7 )
        goto LABEL_23;
      goto LABEL_30;
    }
LABEL_29:
    v19 = (void **)v6;
LABEL_30:
    DSA_Destroy((HDSA)v19);
    return 0LL;
  }
  v19 = (void **)v6;
LABEL_23:
  memcpy_0(v19[1], *((const void **)hdsa + 1), (unsigned int)v10);
  *(_DWORD *)v19 = *(_DWORD *)hdsa;
  return (HDSA)v6;
}
