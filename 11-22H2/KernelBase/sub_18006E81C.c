/*
 * XREFs of sub_18006E81C @ 0x18006E81C
 * Callers:
 *     sub_18006E648 @ 0x18006E648 (sub_18006E648.c)
 *     sub_1800FD3E4 @ 0x1800FD3E4 (sub_1800FD3E4.c)
 * Callees:
 *     sub_180014AD4 @ 0x180014AD4 (sub_180014AD4.c)
 *     sub_18006EA98 @ 0x18006EA98 (sub_18006EA98.c)
 *     sub_18006EAB8 @ 0x18006EAB8 (sub_18006EAB8.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18006E81C(__int64 a1, __int64 a2, int *a3, void **a4)
{
  int v6; // ebp
  char *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rax
  char *v12; // rbx
  int v13; // ebp
  bool v14; // zf
  const void *v15; // rax
  size_t v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rax
  char *v19; // rbx
  int v20; // ebp
  const void *v21; // rax
  size_t v22; // r8
  __int64 v23; // rax
  char *v24; // rbx
  int v25; // ebp
  const void *v26; // rax
  size_t v27; // r8
  __int64 v28; // rcx

  v6 = *a3;
  if ( *(_DWORD *)(a1 + 24)
     + *(unsigned __int16 *)(a1 + 22)
     + *(unsigned __int16 *)(a1 + 28)
     + (unsigned int)*(unsigned __int16 *)(a1 + 20) > *a3 )
    return 2147942522LL;
  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 16);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  if ( !*(_WORD *)(a1 + 20) )
    return 2147958101LL;
  v9 = (char *)*a4;
  *(_QWORD *)(a2 + 16) = *a4;
  memcpy(v9, (const void *)((a1 + 32) & -(__int64)(*(_WORD *)(a1 + 20) != 0)), *(unsigned __int16 *)(a1 + 20));
  v11 = *(unsigned __int16 *)(a1 + 20);
  v12 = &v9[v11];
  v13 = v6 - v11;
  v14 = *(_WORD *)(a1 + 22) == 28;
  *a4 = v12;
  *a3 = v13;
  if ( !v14 )
    return 2147958101LL;
  *(_QWORD *)(a2 + 40) = v12;
  v15 = (const void *)sub_18006EA98(a1, v10, *(unsigned __int16 *)(a1 + 22));
  memcpy(v12, v15, v16);
  v18 = *(unsigned __int16 *)(a1 + 22);
  v19 = &v12[v18];
  v20 = v13 - v18;
  *a4 = v19;
  *a3 = v20;
  if ( !*(_DWORD *)(a1 + 24) )
    return 2147958101LL;
  *(_QWORD *)(a2 + 24) = v19;
  v21 = (const void *)sub_18006EAB8(a1, v17, *(unsigned int *)(a1 + 24));
  memcpy(v19, v21, v22);
  v23 = *(unsigned int *)(a1 + 24);
  v24 = &v19[v23];
  v25 = v20 - v23;
  *a4 = v24;
  *a3 = v25;
  if ( *(_WORD *)(a1 + 28) )
  {
    *(_QWORD *)(a2 + 32) = v24;
    v26 = (const void *)sub_180014AD4(a1);
    memcpy(v24, v26, v27);
    v28 = *(unsigned __int16 *)(a1 + 28);
    *a3 = v25 - v28;
    *a4 = &v24[v28];
  }
  else
  {
    *(_QWORD *)(a2 + 32) = 0LL;
  }
  return 0LL;
}
