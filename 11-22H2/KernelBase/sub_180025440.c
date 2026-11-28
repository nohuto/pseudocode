/*
 * XREFs of sub_180025440 @ 0x180025440
 * Callers:
 *     sub_180025000 @ 0x180025000 (sub_180025000.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180025660 @ 0x180025660 (sub_180025660.c)
 *     sub_180025970 @ 0x180025970 (sub_180025970.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_18015F5EC @ 0x18015F5EC (sub_18015F5EC.c)
 */

__int64 __fastcall sub_180025440(int a1, __int64 a2, int a3, void **a4)
{
  void *v5; // rcx
  __int16 *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  unsigned __int64 v13; // rdi
  __int16 *i; // rax
  unsigned __int64 v15; // rdi
  __int64 v16; // r15
  _WORD *v17; // rsi
  _WORD *v18; // rcx
  __int16 v19; // ax
  void *v20; // rcx
  __int64 v21; // rcx
  int v23; // edx
  __int128 v24; // [rsp+30h] [rbp-49h] BYREF
  __int128 v25; // [rsp+40h] [rbp-39h]
  __int128 v26; // [rsp+50h] [rbp-29h] BYREF
  __int64 v27; // [rsp+60h] [rbp-19h]
  __int128 v28; // [rsp+68h] [rbp-11h]
  __int64 v29; // [rsp+78h] [rbp-1h]
  __int64 v30; // [rsp+80h] [rbp+7h]
  __int16 *v31; // [rsp+88h] [rbp+Fh]
  __int128 v32; // [rsp+90h] [rbp+17h]
  int v33; // [rsp+A0h] [rbp+27h]
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]
  void *v35; // [rsp+E8h] [rbp+6Fh] BYREF

  v5 = *a4;
  *a4 = 0LL;
  if ( v5 )
    AppXFreeMemory_0(v5);
  v9 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( a2 )
  {
    LOBYTE(v35) = 0;
    v10 = sub_180025660(a1, a2, a3, (_DWORD)a4, (__int64)&v24, (__int64)&v35);
    v11 = v10;
    if ( v10 < 0 )
    {
      v23 = 2157;
LABEL_32:
      sub_180013598(
        (int)retaddr,
        v23,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
        v10);
      goto LABEL_34;
    }
    if ( (_BYTE)v35 )
    {
      v9 = (__int16 *)*((_QWORD *)&v25 + 1);
      if ( *((_QWORD *)&v25 + 1) )
        goto LABEL_9;
    }
  }
  LOBYTE(v35) = 0;
  v10 = sub_180025660(a1, 0, a3, (_DWORD)a4, (__int64)&v24, (__int64)&v35);
  v11 = v10;
  if ( v10 < 0 )
  {
    v23 = 2170;
    goto LABEL_32;
  }
  if ( (_BYTE)v35 )
    v9 = (__int16 *)*((_QWORD *)&v25 + 1);
LABEL_9:
  v27 = 0LL;
  v26 = 0LL;
  v32 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v33 = 0;
  v28 = 0LL;
  if ( !v9 )
  {
    LOBYTE(v35) = 0;
    v12 = sub_180025970(a1, a3, 768, (unsigned int)&v26, (__int64)&v35);
    v11 = v12;
    if ( v12 >= 0 )
    {
      if ( !(_BYTE)v35 )
        goto LABEL_25;
      v9 = (__int16 *)v32;
      if ( !(_QWORD)v32 )
      {
        v9 = v31;
        if ( !v31 )
          goto LABEL_25;
      }
      goto LABEL_14;
    }
    sub_180013598(
      (int)retaddr,
      2184,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      v12);
    sub_1800266CC(&v26);
LABEL_34:
    sub_18015F5EC(&v24);
    return v11;
  }
LABEL_14:
  v13 = 0LL;
  for ( i = v9; *i; ++v13 )
  {
    if ( v13 >= 0x7FFFFFFF )
      break;
    ++i;
  }
  v15 = v13 + 1;
  v35 = 0LL;
  v16 = 2 * v15;
  if ( !is_mul_ok(v15, 2uLL) )
    v16 = -1LL;
  sub_18000EB5C(v16, &v35);
  v17 = v35;
  if ( !v35 )
  {
    sub_180013598(
      (int)retaddr,
      2205,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      -2147024882);
    sub_1800266CC(&v26);
    sub_18015F5EC(&v24);
    return 2147942414LL;
  }
  memset(v35, 0, v16);
  if ( v15 )
  {
    v18 = v17;
    do
    {
      v19 = *v9++;
      *v18++ = v19;
      --v15;
    }
    while ( v15 );
  }
  v20 = *a4;
  *a4 = v17;
  if ( v20 )
    AppXFreeMemory_0(v20);
LABEL_25:
  sub_1800266CC(&v26);
  v21 = *((_QWORD *)&v25 + 1);
  *((_QWORD *)&v25 + 1) = 0LL;
  if ( v21 )
    SRCache_Free(v21);
  return 0LL;
}
