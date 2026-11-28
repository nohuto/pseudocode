/*
 * XREFs of sub_180155914 @ 0x180155914
 * Callers:
 *     sub_180018DC8 @ 0x180018DC8 (sub_180018DC8.c)
 * Callees:
 *     sub_18015198C @ 0x18015198C (sub_18015198C.c)
 */

PVOID *__fastcall sub_180155914(PVOID **a1)
{
  PVOID *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_18015198C(result);
  return result;
}
