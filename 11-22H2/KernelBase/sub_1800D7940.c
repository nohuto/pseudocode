/*
 * XREFs of sub_1800D7940 @ 0x1800D7940
 * Callers:
 *     sub_1800E5538 @ 0x1800E5538 (sub_1800E5538.c)
 * Callees:
 *     sub_1800D8230 @ 0x1800D8230 (sub_1800D8230.c)
 *     sub_1800E53CC @ 0x1800E53CC (sub_1800E53CC.c)
 *     sub_1800E5714 @ 0x1800E5714 (sub_1800E5714.c)
 */

_QWORD *__fastcall sub_1800D7940(_QWORD *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rdi
  _QWORD *v5; // rax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  v3 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL )
      sub_1800E53CC();
    v5 = (_QWORD *)sub_1800E5714(a1, a2);
    *a1 = v5;
    a1[2] = &v5[3 * v3];
    do
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      v5[2] = 0LL;
      v5 += 3;
      --v3;
    }
    while ( v3 );
    a1[1] = v5;
    v7 = 0LL;
    sub_1800D8230(&v7);
  }
  return a1;
}
