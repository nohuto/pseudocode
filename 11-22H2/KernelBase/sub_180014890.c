/*
 * XREFs of sub_180014890 @ 0x180014890
 * Callers:
 *     sub_180014460 @ 0x180014460 (sub_180014460.c)
 * Callees:
 *     sub_180014AD4 @ 0x180014AD4 (sub_180014AD4.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_180014890(__int64 a1, __int64 a2, _DWORD *a3, void **a4)
{
  unsigned __int64 v5; // rbp
  const void *v9; // r14
  char *v10; // rdi
  const void *v11; // rdx
  __int64 v12; // rax
  char *v13; // rdi
  int v14; // ebp
  bool v15; // zf
  const void *v16; // rdx
  __int64 v17; // rax
  char *v18; // rdi
  int v19; // ebp
  const void *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  char *v23; // rdi
  int v24; // ebp
  size_t v25; // r8
  __int64 v26; // rcx
  const void *v27; // rdx
  char *v28; // rdi
  __int64 v29; // rcx
  const void *v31; // rax
  size_t v32; // r8
  __int64 v33; // rcx

  v5 = (unsigned int)*a3;
  if ( *(unsigned __int16 *)(a1 + 22)
     + *(unsigned __int16 *)(a1 + 20)
     + (unsigned __int64)(*(_DWORD *)(a1 + 24)
                        + *(unsigned __int16 *)(a1 + 30)
                        + *(unsigned __int16 *)(a1 + 22)
                        + *(unsigned __int16 *)(a1 + 20)
                        + (unsigned int)*(unsigned __int16 *)(a1 + 28)) > v5 )
    return 2147942522LL;
  v9 = 0LL;
  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 4) & 0x2F003F;
  *(_DWORD *)(a2 + 32) = 0;
  *(_DWORD *)(a2 + 36) = *(_DWORD *)(a1 + 16);
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 8);
  if ( !*(_WORD *)(a1 + 20) )
    return 2147958101LL;
  v10 = (char *)*a4;
  *(_QWORD *)(a2 + 48) = *a4;
  v11 = *(_WORD *)(a1 + 20) ? (const void *)(a1 + 32) : 0LL;
  memcpy(v10, v11, *(unsigned __int16 *)(a1 + 20));
  v12 = *(unsigned __int16 *)(a1 + 20);
  v13 = &v10[v12];
  v14 = v5 - v12;
  v15 = *(_WORD *)(a1 + 22) == 28;
  *a4 = v13;
  *a3 = v14;
  if ( !v15 )
    return 2147958101LL;
  *(_QWORD *)(a2 + 72) = v13;
  v16 = *(_WORD *)(a1 + 22) ? (const void *)(*(unsigned __int16 *)(a1 + 20) + a1 + 32) : 0LL;
  memcpy(v13, v16, *(unsigned __int16 *)(a1 + 22));
  v17 = *(unsigned __int16 *)(a1 + 22);
  v18 = &v13[v17];
  v19 = v14 - v17;
  *a4 = v18;
  *a3 = v19;
  if ( !*(_DWORD *)(a1 + 24) )
    return 2147958101LL;
  *(_QWORD *)(a2 + 56) = v18;
  if ( *(_DWORD *)(a1 + 24) )
    v20 = (const void *)(*(unsigned __int16 *)(a1 + 20) + 32LL + a1 + *(unsigned __int16 *)(a1 + 22));
  else
    v20 = 0LL;
  memcpy(v18, v20, *(unsigned int *)(a1 + 24));
  v22 = *(unsigned int *)(a1 + 24);
  v23 = &v18[v22];
  v24 = v19 - v22;
  *a4 = v23;
  *a3 = v24;
  if ( *(_WORD *)(a1 + 28) )
  {
    *(_QWORD *)(a2 + 64) = v23;
    v31 = (const void *)sub_180014AD4(a1, v21, *(unsigned __int16 *)(a1 + 28));
    memcpy(v23, v31, v32);
    v33 = *(unsigned __int16 *)(a1 + 28);
    v23 += v33;
    v24 -= v33;
  }
  else
  {
    *(_QWORD *)(a2 + 64) = 0LL;
  }
  if ( *(_WORD *)(a1 + 30) )
  {
    *(_QWORD *)(a2 + 16) = v23;
    v25 = *(unsigned __int16 *)(a1 + 30);
    if ( (_WORD)v25 )
      v9 = (const void *)(*(unsigned __int16 *)(a1 + 20)
                        + 32LL
                        + *(unsigned __int16 *)(a1 + 22)
                        + (unsigned __int64)*(unsigned int *)(a1 + 24)
                        + a1
                        + *(unsigned __int16 *)(a1 + 28));
    memcpy(v23, v9, v25);
    v26 = *(unsigned __int16 *)(a1 + 30);
    v23 += v26;
    v24 -= v26;
  }
  else
  {
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  v27 = *(const void **)(a2 + 48);
  *(_QWORD *)(a2 + 24) = v23;
  memcpy(v23, v27, *(unsigned __int16 *)(a1 + 20) - 2LL);
  v28 = &v23[*(unsigned __int16 *)(a1 + 20)];
  *((_WORD *)v28 - 1) = 95;
  memcpy(v28, *(const void **)(a2 + 72), *(unsigned __int16 *)(a1 + 22));
  v29 = *(unsigned __int16 *)(a1 + 22);
  *a4 = &v28[v29];
  *a3 = v24 - v29 - *(unsigned __int16 *)(a1 + 20);
  return 0LL;
}
