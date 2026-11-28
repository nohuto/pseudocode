/*
 * XREFs of sub_1C002C370 @ 0x1C002C370
 * Callers:
 *     sub_1C002C56C @ 0x1C002C56C (sub_1C002C56C.c)
 * Callees:
 *     sub_1C002AD4C @ 0x1C002AD4C (sub_1C002AD4C.c)
 *     sub_1C002BA1C @ 0x1C002BA1C (sub_1C002BA1C.c)
 */

char __fastcall sub_1C002C370(__int64 a1, __int64 *a2, _DWORD *a3)
{
  int v4; // edx
  int v7; // ecx
  __int16 v8; // ax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 *v14; // rsi
  int v15; // r8d
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 *v19; // rbx

  v4 = *(_DWORD *)(a1 + 28);
  if ( (unsigned __int16)v4 != 1 )
  {
    v7 = *(_DWORD *)(a1 + 8);
    if ( (v7 & 0xF) == 2 && (int)(v4 & 0xFF000000) > 0x2000000 && (v7 & 0x60) != 0x40 )
    {
      sub_1C002BA1C(a1, a2, a3, 32);
      *(_WORD *)(a1 + 50) = *(_WORD *)(a1 + 6);
      *(_WORD *)(a1 + 6) = 1;
      if ( !(unsigned int)sub_1C002AD4C(a1, a2, a3) )
      {
        v8 = *(_WORD *)(a1 + 50);
        *(_DWORD *)(a1 + 52) &= ~1u;
        *(_WORD *)(a1 + 6) = v8;
        *(_WORD *)(a1 + 50) = 0;
        return 0;
      }
    }
  }
  v10 = *a2;
  if ( *a2 )
  {
    v11 = 0LL;
    do
    {
      *(_DWORD *)(v10 + 52) &= ~1u;
      v10 = a2[++v11];
    }
    while ( v10 );
  }
  v12 = *a2;
  if ( *a2 )
  {
    v13 = 0LL;
    v14 = a2;
    while ( 1 )
    {
      v15 = *(_DWORD *)(v12 + 28);
      if ( (unsigned __int16)v15 != 1 )
      {
        v16 = *(_DWORD *)(v12 + 8);
        if ( (v16 & 0xF) == 2 && (int)(v15 & 0xFF000000) > 0x2000000 && (v16 & 0x60) != 0x40 )
        {
          sub_1C002BA1C(v12, a2, a3, 32);
          *(_DWORD *)(*v14 + 52) |= 1u;
          *(_WORD *)(*v14 + 50) = *(_WORD *)(*v14 + 6);
          *(_WORD *)(*v14 + 6) = 1;
          if ( !(unsigned int)sub_1C002AD4C(*v14, a2, a3) )
            break;
        }
      }
      v14 = &a2[++v13];
      v12 = *v14;
      if ( !*v14 )
        return 1;
    }
    sub_1C002BA1C(a1, a2, a3, 32);
    *(_WORD *)(a1 + 6) = *(_WORD *)(a1 + 50);
    *(_WORD *)(a1 + 50) = 0;
    v17 = *a2;
    if ( *a2 )
    {
      v18 = 0LL;
      v19 = a2;
      do
      {
        if ( (*(_DWORD *)(v17 + 52) & 1) != 0 )
        {
          if ( *(_WORD *)(v17 + 24) )
            sub_1C002BA1C(v17, a2, a3, 32);
          *(_WORD *)(*v19 + 6) = *(_WORD *)(*v19 + 50);
          *(_WORD *)(*v19 + 50) = 0;
          sub_1C002AD4C(*v19, a2, a3);
        }
        v19 = &a2[++v18];
        v17 = *v19;
      }
      while ( *v19 );
    }
    return 0;
  }
  return 1;
}
