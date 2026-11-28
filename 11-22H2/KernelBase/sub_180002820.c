/*
 * XREFs of sub_180002820 @ 0x180002820
 * Callers:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 * Callees:
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     sub_180138884 @ 0x180138884 (sub_180138884.c)
 */

_QWORD *__fastcall sub_180002820(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    sub_180138884(retaddr, 3931LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
  v3 = a2;
  v4 = LocalAlloc(0, 8 * a2);
  *a1 = v4;
  if ( v4 )
  {
    v5 = &v4[v3];
    while ( v4 != v5 )
      *v4++ = 0LL;
  }
  return a1;
}
