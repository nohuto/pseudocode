/*
 * XREFs of sub_180013238 @ 0x180013238
 * Callers:
 *     sub_1800130E0 @ 0x1800130E0 (sub_1800130E0.c)
 *     sub_18016BDE0 @ 0x18016BDE0 (sub_18016BDE0.c)
 * Callees:
 *     sub_1800132B8 @ 0x1800132B8 (sub_1800132B8.c)
 */

char *__fastcall sub_180013238(char *Destination, char *a2, _BYTE *a3, _QWORD *a4)
{
  rsize_t v6; // rax
  const void *v7; // r8
  __int64 v8; // rdx
  rsize_t v9; // rdx
  rsize_t v10; // rsi

  if ( Destination != a2 && a3 && *a3 && (v6 = sub_1800132B8(a3), v9 = v8 - (_QWORD)Destination, v10 = v6, v9 >= v6) )
  {
    memcpy_s(Destination, v9, v7, v6);
    if ( a4 )
      *a4 = Destination;
    return &Destination[v10];
  }
  else
  {
    if ( a4 )
      *a4 = 0LL;
    return Destination;
  }
}
