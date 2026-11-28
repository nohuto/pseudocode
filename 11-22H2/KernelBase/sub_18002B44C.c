/*
 * XREFs of sub_18002B44C @ 0x18002B44C
 * Callers:
 *     sub_180008F64 @ 0x180008F64 (sub_180008F64.c)
 *     sub_18001B8A4 @ 0x18001B8A4 (sub_18001B8A4.c)
 *     sub_180026850 @ 0x180026850 (sub_180026850.c)
 *     sub_18002B174 @ 0x18002B174 (sub_18002B174.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18002B544 @ 0x18002B544 (sub_18002B544.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18002B44C(__int64 a1, const void *a2, unsigned int a3)
{
  __int64 v3; // rbx
  unsigned int v6; // r14d
  int v7; // edx
  __int64 v8; // rdx
  int v9; // esi
  int v11; // edx
  int v12; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  v6 = 2 * a3;
  if ( a3 > 0x7FFFFFFF )
  {
    sub_180015C60((int)retaddr, 499, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", -2147024362);
    return 2147942934LL;
  }
  v7 = *(_DWORD *)(a1 + 16);
  if ( a3 > ((v7 - 1) & (unsigned int)-(v7 != 0)) || v7 && (unsigned int)(v7 - 1) > 0x20 )
  {
    if ( a3 <= 0x20 )
    {
      v8 = 8LL;
      if ( a3 > 8 )
      {
        do
          v8 = (unsigned int)(2 * v8);
        while ( (unsigned int)v8 < a3 );
      }
    }
    else
    {
      v8 = a3;
    }
    v9 = sub_18002B544(a1, v8);
    if ( v9 < 0 )
    {
      v11 = 502;
LABEL_18:
      sub_180015C60((int)retaddr, v11, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v9);
      return (unsigned int)v9;
    }
  }
  if ( (unsigned int)v3 > ((*(_DWORD *)(a1 + 16) - 1) & (unsigned int)-(*(_DWORD *)(a1 + 16) != 0)) )
  {
    v12 = sub_18002B544(a1, (unsigned int)v3);
    v9 = v12;
    if ( v12 < 0 )
    {
      sub_180015C60((int)retaddr, 464, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v12);
      v11 = 505;
      goto LABEL_18;
    }
  }
  *(_DWORD *)a1 = v3;
  if ( (_DWORD)v3 )
    *(_WORD *)(*(_QWORD *)(a1 + 8) + 2 * v3) = 0;
  memcpy(*(void **)(a1 + 8), a2, v6);
  return 0LL;
}
