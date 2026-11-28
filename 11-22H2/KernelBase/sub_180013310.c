/*
 * XREFs of sub_180013310 @ 0x180013310
 * Callers:
 *     sub_1800130E0 @ 0x1800130E0 (sub_1800130E0.c)
 *     sub_18016BDE0 @ 0x18016BDE0 (sub_18016BDE0.c)
 * Callees:
 *     sub_1800132E4 @ 0x1800132E4 (sub_1800132E4.c)
 */

char *__fastcall sub_180013310(char *Destination, char *a2, _WORD *a3, _QWORD *a4)
{
  rsize_t v7; // rax
  const void *v8; // r8
  __int64 v9; // r10
  rsize_t v10; // r10
  rsize_t v11; // rsi

  if ( Destination != a2
    && a3
    && *a3
    && (v7 = sub_1800132E4((__int64)a3), v10 = v9 - (_QWORD)Destination, v11 = v7, v10 >= v7) )
  {
    memcpy_s(Destination, v10, v8, v7);
    if ( a4 )
      *a4 = Destination;
    return &Destination[v11];
  }
  else
  {
    if ( a4 )
      *a4 = 0LL;
    return Destination;
  }
}
