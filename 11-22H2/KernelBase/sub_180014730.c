/*
 * XREFs of sub_180014730 @ 0x180014730
 * Callers:
 *     sub_180014460 @ 0x180014460 (sub_180014460.c)
 *     sub_180014540 @ 0x180014540 (sub_180014540.c)
 * Callees:
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180014D78 @ 0x180014D78 (sub_180014D78.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_1800B55C8 @ 0x1800B55C8 (sub_1800B55C8.c)
 */

__int64 __fastcall sub_180014730(__int64 a1, _DWORD *a2, int a3, _DWORD *a4, char *a5, void **a6)
{
  void **v6; // r13
  char *v7; // r12
  void *v11; // rcx
  char v12; // si
  char v13; // bp
  int v14; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  _BOOL8 v20; // r8
  int v21; // eax
  unsigned int v22; // esi
  __int64 v23; // rbx
  void *v24; // rcx
  _WORD *v25; // rax
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  _DWORD *v28; // [rsp+68h] [rbp+10h]

  v28 = a2;
  v6 = a6;
  v7 = a5;
  *a4 = 0;
  v11 = *v6;
  *(_QWORD *)v7 = 0LL;
  *v6 = 0LL;
  if ( v11 )
  {
    LocalFree(v11);
    a2 = v28;
  }
  if ( ((a3 - 2) & 0xFFFFFFFC) != 0 || a3 == 3 )
  {
    v12 = 0;
  }
  else
  {
    v12 = 1;
    if ( a3 == 2 )
      goto LABEL_16;
  }
  if ( ((a3 - 3) & 0xFFFFFFFD) == 0 )
  {
LABEL_16:
    v13 = 1;
    goto LABEL_7;
  }
  v13 = 0;
LABEL_7:
  if ( v12 || v13 )
  {
    if ( (unsigned __int8)sub_1800B55C8() )
    {
      v19 = sub_180014D78(a1 + 8, v16, v17, v18);
      v20 = v12 != 0;
      if ( v13 )
        v20 = 1LL;
      a5 = 0LL;
      v21 = SRGetExternalLocation(0LL, v19, v20, &a5);
      v22 = v21;
      if ( v21 < 0 )
      {
        sub_180013598(
          (int)retaddr,
          1057,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
          v21);
        return v22;
      }
      if ( a5 )
      {
        v23 = -1LL;
        sub_180002F8C(&a6, a5, 0xFFFFFFFFFFFFFFFFuLL);
        v24 = *v6;
        *v6 = a6;
        if ( v24 )
          LocalFree(v24);
        v25 = *v6;
        *(_QWORD *)v7 = *v6;
        while ( v25[++v23] != 0 )
          ;
        v14 = 2 * v23 + 2;
        goto LABEL_12;
      }
    }
    a2 = v28;
  }
  if ( (unsigned int)(a3 - 1) > 1 )
    goto LABEL_10;
  if ( !a2 )
    goto LABEL_20;
  if ( *a2 != 4 )
  {
    *a4 = *a2 - 4;
    *(_QWORD *)v7 = a2 + 1;
    return 0LL;
  }
  if ( a3 != 1 )
  {
LABEL_20:
    if ( a3 == 2 )
    {
LABEL_11:
      v14 = *(unsigned __int16 *)(a1 + 4);
      *(_QWORD *)v7 = *(unsigned int *)(a1 + 8) + a1 + 8;
LABEL_12:
      *a4 = v14;
      return 0LL;
    }
LABEL_10:
    if ( a3 )
      return 0LL;
    goto LABEL_11;
  }
  return 2147958107LL;
}
