/*
 * XREFs of sub_180026140 @ 0x180026140
 * Callers:
 *     sub_18000315C @ 0x18000315C (sub_18000315C.c)
 *     sub_180013CBC @ 0x180013CBC (sub_180013CBC.c)
 *     sub_180025C4C @ 0x180025C4C (sub_180025C4C.c)
 *     sub_180025EC4 @ 0x180025EC4 (sub_180025EC4.c)
 *     sub_18015B8D4 @ 0x18015B8D4 (sub_18015B8D4.c)
 *     sub_18015BBB0 @ 0x18015BBB0 (sub_18015BBB0.c)
 *     sub_18015BE8C @ 0x18015BE8C (sub_18015BE8C.c)
 *     sub_18015C168 @ 0x18015C168 (sub_18015C168.c)
 *     sub_18015C444 @ 0x18015C444 (sub_18015C444.c)
 *     sub_18015C720 @ 0x18015C720 (sub_18015C720.c)
 *     sub_18016AA80 @ 0x18016AA80 (sub_18016AA80.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_180026140(__int64 *a1, char *a2)
{
  char *v2; // rdi
  char *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r14
  unsigned __int64 v7; // rsi
  __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // rcx
  _WORD *v11; // rax
  char *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  signed __int64 v15; // rdi
  __int16 v16; // cx
  void *v18; // rax
  __int64 v19; // rbp
  __int64 v20; // rcx
  int v21; // esi
  __int64 v22; // rdx
  _WORD *v23; // rcx
  __int64 v24; // rdx
  __int16 v25; // ax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  if ( !a2 )
    return 0LL;
  v4 = a2;
  v5 = 0LL;
  v6 = 0LL;
  if ( !*(_WORD *)a2 )
  {
LABEL_7:
    v7 = v6 + v5 + a1[65] + 1;
    if ( v7 > a1[66] )
    {
      v18 = (void *)SRCache_AllocStringBuffer((unsigned int)v7);
      v19 = (__int64)v18;
      if ( !v18 )
      {
        sub_180013598(
          (int)retaddr,
          403,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
          -2147024882);
        sub_180013598(
          (int)retaddr,
          310,
          (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
          -2147024882);
        return 2147942414LL;
      }
      memcpy(v18, (const void *)a1[67], 2 * a1[66]);
      v20 = *a1;
      *a1 = v19;
      if ( v20 )
        SRCache_Free(v20);
      a1[67] = *a1;
      a1[66] = v7;
    }
    v8 = a1[67];
    if ( !v6 )
    {
      v9 = a1[66];
      if ( (unsigned __int64)(v9 - 1) > 0x7FFFFFFE )
      {
        v21 = -2147024809;
      }
      else
      {
        v10 = a1[66];
        v11 = (_WORD *)a1[67];
        while ( *v11 )
        {
          ++v11;
          if ( !--v10 )
          {
            v21 = -2147024809;
            v22 = 0LL;
            goto LABEL_15;
          }
        }
        v21 = 0;
        v22 = v9 - v10;
LABEL_15:
        if ( v21 >= 0 )
        {
          v12 = (char *)(v8 + 2 * v22);
          v21 = 0;
          v13 = v9 - v22;
          if ( v9 == v22 )
          {
LABEL_21:
            v12 -= 2;
            v21 = -2147024774;
          }
          else
          {
            v14 = 2147483646LL;
            v15 = v2 - v12;
            while ( v14 )
            {
              v16 = *(_WORD *)&v12[v15];
              if ( !v16 )
              {
                if ( !v13 )
                  goto LABEL_21;
                break;
              }
              *(_WORD *)v12 = v16;
              --v14;
              v12 += 2;
              if ( !--v13 )
                goto LABEL_21;
            }
          }
          *(_WORD *)v12 = 0;
          if ( v21 >= 0 )
            goto LABEL_24;
        }
      }
      sub_180013598(
        (int)retaddr,
        313,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        v21);
      return (unsigned int)v21;
    }
    v23 = (_WORD *)(v8 + 2 * a1[65]);
    if ( v5 )
    {
      v24 = v5;
      do
      {
        if ( *(_WORD *)v2 == 94 )
          *v23++ = 94;
        v25 = *(_WORD *)v2;
        v2 += 2;
        *v23++ = v25;
        --v24;
      }
      while ( v24 );
    }
    *v23 = 0;
LABEL_24:
    a1[65] += v5;
    return 0LL;
  }
  while ( (unsigned __int64)++v5 < 0x7FFFFFFF )
  {
    if ( *(_WORD *)v4 == 94 )
      ++v6;
    v4 += 2;
    if ( !*(_WORD *)v4 )
      goto LABEL_7;
  }
  sub_180013598(
    (int)retaddr,
    309,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    -2147024809);
  return 2147942487LL;
}
