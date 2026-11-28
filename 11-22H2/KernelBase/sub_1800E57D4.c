/*
 * XREFs of sub_1800E57D4 @ 0x1800E57D4
 * Callers:
 *     sub_1800D68D0 @ 0x1800D68D0 (sub_1800D68D0.c)
 * Callees:
 *     sub_1800D6578 @ 0x1800D6578 (sub_1800D6578.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

void **__fastcall sub_1800E57D4(void **a1, const void *a2, size_t a3)
{
  void *v5; // rsi
  void **result; // rax

  if ( a3 > (unsigned __int64)a1[3] )
    return (void **)sub_1800D6578((__int64)a1, a3, a3, a2);
  v5 = a1;
  if ( (unsigned __int64)a1[3] >= 0x10 )
    v5 = *a1;
  a1[2] = (void *)a3;
  memmove(v5, a2, a3);
  result = a1;
  *((_BYTE *)v5 + a3) = 0;
  return result;
}
