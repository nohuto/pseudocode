/*
 * XREFs of sub_180002F8C @ 0x180002F8C
 * Callers:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 *     sub_180002B34 @ 0x180002B34 (sub_180002B34.c)
 *     sub_180002F2C @ 0x180002F2C (sub_180002F2C.c)
 *     sub_180014730 @ 0x180014730 (sub_180014730.c)
 *     sub_1800B7124 @ 0x1800B7124 (sub_1800B7124.c)
 *     sub_1800B78D0 @ 0x1800B78D0 (sub_1800B78D0.c)
 *     sub_180156690 @ 0x180156690 (sub_180156690.c)
 *     sub_18015F974 @ 0x18015F974 (sub_18015F974.c)
 *     sub_1801677F8 @ 0x1801677F8 (sub_1801677F8.c)
 *     sub_18016872C @ 0x18016872C (sub_18016872C.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 *     sub_18016AEB0 @ 0x18016AEB0 (sub_18016AEB0.c)
 *     sub_18016AF3C @ 0x18016AF3C (sub_18016AF3C.c)
 *     sub_18016AFD0 @ 0x18016AFD0 (sub_18016AFD0.c)
 *     sub_18016B064 @ 0x18016B064 (sub_18016B064.c)
 *     sub_18016B0E4 @ 0x18016B0E4 (sub_18016B0E4.c)
 *     sub_18016B178 @ 0x18016B178 (sub_18016B178.c)
 * Callees:
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     sub_180138884 @ 0x180138884 (sub_180138884.c)
 */

_QWORD *__fastcall sub_180002F8C(_QWORD *a1, char *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  char *v8; // rbx
  _WORD *v9; // rax
  _WORD *v10; // rsi
  rsize_t v11; // rbx
  _QWORD *result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  if ( !a2 && a3 == -1LL )
    sub_180138884(retaddr, 3277LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
  v6 = a3;
  if ( a2 )
  {
    v7 = a3;
    v8 = a2;
    if ( a3 >= 0x7FFFFFFF )
      v7 = 0x7FFFFFFFLL;
    for ( ; v7; --v7 )
    {
      if ( !*(_WORD *)v8 )
        break;
      v8 += 2;
    }
    v6 = (v8 - a2) >> 1;
  }
  if ( a3 == -1LL )
    v3 = v6;
  v9 = LocalAlloc(0, 2 * v3 + 2);
  v10 = v9;
  if ( v9 )
  {
    if ( a2 )
    {
      v11 = v6;
      memcpy_s(v9, 2 * v3 + 2, a2, v11 * 2);
      v10[v11] = 0;
    }
    else
    {
      *v9 = 0;
    }
    v10[v3] = 0;
  }
  result = a1;
  *a1 = v10;
  return result;
}
