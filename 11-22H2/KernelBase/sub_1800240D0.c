/*
 * XREFs of sub_1800240D0 @ 0x1800240D0
 * Callers:
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 *     sub_1800239A4 @ 0x1800239A4 (sub_1800239A4.c)
 * Callees:
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 */

__int64 __fastcall sub_1800240D0(__int64 a1, _WORD **a2)
{
  unsigned int v2; // r11d
  _QWORD *v3; // r9
  _WORD *v4; // rax
  unsigned int v5; // r8d
  unsigned int v7; // r11d
  __int64 v8; // rcx

  v2 = 0;
  v3 = a2;
  if ( a2 )
    v4 = *a2;
  else
    v4 = sub_18002303C(a1, *(_WORD **)(a1 + 8));
  v5 = v2;
  if ( *v4 == 46 )
  {
    v4 = sub_18002303C(a1, v4 + 1);
    v5 = 1;
    v8 = (unsigned __int16)*v4;
    if ( (_WORD)v8 == 46 )
    {
      v4 = sub_18002303C(v8, v4 + 1);
      v5 = 2;
      v8 = (unsigned __int16)*v4;
    }
    if ( (_WORD)v8 )
    {
      if ( (_WORD)v8 != 35 )
      {
        if ( (_WORD)v8 == 47 || (_WORD)v8 != 63 && (v5 = v7, (_WORD)v8 == 92) )
          v4 = sub_18002303C(v8, v4 + 1);
      }
    }
  }
  if ( v3 )
    *v3 = v4;
  return v5;
}
