/*
 * XREFs of sub_1800E5764 @ 0x1800E5764
 * Callers:
 *     sub_1800D7910 @ 0x1800D7910 (sub_1800D7910.c)
 *     sub_1800D7B90 @ 0x1800D7B90 (sub_1800D7B90.c)
 * Callees:
 *     sub_1800D64BC @ 0x1800D64BC (sub_1800D64BC.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

_QWORD *__fastcall sub_1800E5764(_QWORD *a1, _BYTE *a2, __int64 a3)
{
  _QWORD *v3; // rbx
  size_t v4; // rdi
  void *v5; // rsi

  v3 = a1;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  if ( v4 > a1[3] )
    return (_QWORD *)sub_1800D64BC((__int64)a1, v4, a3, a2);
  v5 = a1;
  if ( a1[3] >= 0x10uLL )
    v5 = (void *)*a1;
  a1[2] = v4;
  memmove(v5, a2, v4);
  *((_BYTE *)v5 + v4) = 0;
  return v3;
}
