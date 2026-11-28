/*
 * XREFs of sub_180059E00 @ 0x180059E00
 * Callers:
 *     sub_18000315C @ 0x18000315C (sub_18000315C.c)
 *     sub_1800136D0 @ 0x1800136D0 (sub_1800136D0.c)
 *     sub_180013AE8 @ 0x180013AE8 (sub_180013AE8.c)
 *     sub_1800256E0 @ 0x1800256E0 (sub_1800256E0.c)
 *     sub_180025A10 @ 0x180025A10 (sub_180025A10.c)
 *     sub_18006A0BC @ 0x18006A0BC (sub_18006A0BC.c)
 *     sub_1800AA34C @ 0x1800AA34C (sub_1800AA34C.c)
 *     sub_18015A628 @ 0x18015A628 (sub_18015A628.c)
 *     sub_18015A9E4 @ 0x18015A9E4 (sub_18015A9E4.c)
 *     sub_18015ADA0 @ 0x18015ADA0 (sub_18015ADA0.c)
 *     sub_18015B15C @ 0x18015B15C (sub_18015B15C.c)
 *     sub_18015B518 @ 0x18015B518 (sub_18015B518.c)
 *     sub_18016009C @ 0x18016009C (sub_18016009C.c)
 *     sub_18016993C @ 0x18016993C (sub_18016993C.c)
 *     sub_180169CF8 @ 0x180169CF8 (sub_180169CF8.c)
 *     sub_18016A0B4 @ 0x18016A0B4 (sub_18016A0B4.c)
 *     sub_18016A470 @ 0x18016A470 (sub_18016A470.c)
 *     sub_18016A778 @ 0x18016A778 (sub_18016A778.c)
 *     sub_18016AA80 @ 0x18016AA80 (sub_18016AA80.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_180059E00(__int64 *a1, unsigned __int64 a2)
{
  wchar_t *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rbp
  unsigned __int64 v6; // rdi
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  _WORD *v10; // rax
  int v11; // ebx
  char *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  signed __int64 v15; // r9
  __int16 v16; // ax
  void *v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rax
  wchar_t *v22; // rdx
  _WORD *v23; // rcx
  __int64 v24; // r8
  __int16 v25; // ax
  wchar_t Buffer[20]; // [rsp+20h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  if ( !ui64tow_s(a2, Buffer, 0x11uLL, 16) )
  {
    v3 = Buffer;
    v4 = 0LL;
    v5 = 0LL;
    if ( Buffer[0] )
    {
      while ( (unsigned __int64)++v5 < 0x7FFFFFFF )
      {
        if ( *v3 == 94 )
          ++v4;
        if ( !*++v3 )
          goto LABEL_7;
      }
      v11 = -2147024809;
      sub_180013598(
        (int)retaddr,
        309,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        -2147024809);
      return (unsigned int)v11;
    }
LABEL_7:
    v6 = v4 + a1[65] + v5 + 1;
    if ( v6 > a1[66] )
    {
      v18 = (void *)SRCache_AllocStringBuffer((unsigned int)v6);
      v19 = (__int64)v18;
      if ( !v18 )
      {
        v11 = -2147024882;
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
        return (unsigned int)v11;
      }
      memcpy(v18, (const void *)a1[67], 2 * a1[66]);
      v20 = *a1;
      *a1 = v19;
      if ( v20 )
        SRCache_Free(v20);
      a1[67] = *a1;
      a1[66] = v6;
    }
    v7 = a1[67];
    if ( !v4 )
    {
      v8 = a1[66];
      if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
      {
        v11 = -2147024809;
      }
      else
      {
        v9 = a1[66];
        v10 = (_WORD *)a1[67];
        v11 = 0;
        while ( *v10 )
        {
          ++v10;
          if ( !--v9 )
          {
            v11 = -2147024809;
            v21 = 0LL;
            goto LABEL_15;
          }
        }
        v21 = v8 - v9;
LABEL_15:
        if ( v11 >= 0 )
        {
          v12 = (char *)(v7 + 2 * v21);
          v11 = 0;
          v13 = v8 - v21;
          if ( v8 == v21 )
          {
LABEL_21:
            v12 -= 2;
            v11 = -2147024774;
          }
          else
          {
            v14 = 2147483646LL;
            v15 = (char *)Buffer - v12;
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
          if ( v11 >= 0 )
            goto LABEL_24;
        }
      }
      sub_180013598(
        (int)retaddr,
        313,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        v11);
      return (unsigned int)v11;
    }
    v22 = Buffer;
    v23 = (_WORD *)(v7 + 2 * a1[65]);
    if ( v5 )
    {
      v24 = v5;
      do
      {
        if ( *v22 == 94 )
          *v23++ = 94;
        v25 = *v22++;
        *v23++ = v25;
        --v24;
      }
      while ( v24 );
    }
    *v23 = 0;
LABEL_24:
    a1[65] += v5;
    return 0;
  }
  sub_180013598(
    (int)retaddr,
    358,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    -2147418113);
  return 2147549183LL;
}
