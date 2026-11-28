/*
 * XREFs of sub_180002D58 @ 0x180002D58
 * Callers:
 *     sub_180002B34 @ 0x180002B34 (sub_180002B34.c)
 *     sub_18006ED20 @ 0x18006ED20 (sub_18006ED20.c)
 * Callees:
 *     sub_180009A6C @ 0x180009A6C (sub_180009A6C.c)
 *     sub_180062190 @ 0x180062190 (sub_180062190.c)
 */

__int64 __fastcall sub_180002D58(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rdi
  unsigned int v8; // ebx

  if ( a2 < a4 )
    return 0LL;
  v7 = 0LL;
  v8 = a2 - a4;
  while ( !(unsigned int)sub_180009A6C(a1 + 2 * v7, a4, a3, a4) && (unsigned int)sub_180062190((LPCWCH)(a1 + 2 * v7)) )
  {
    v7 = (unsigned int)(v7 + 1);
    if ( (unsigned int)v7 > v8 )
      return 0LL;
  }
  return a1 + 2 * v7;
}
