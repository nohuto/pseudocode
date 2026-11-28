/*
 * XREFs of sub_1801558F0 @ 0x1801558F0
 * Callers:
 *     sub_180018A50 @ 0x180018A50 (sub_180018A50.c)
 *     sub_180019C4C @ 0x180019C4C (sub_180019C4C.c)
 *     sub_180067F34 @ 0x180067F34 (sub_180067F34.c)
 * Callees:
 *     sub_1801519E8 @ 0x1801519E8 (sub_1801519E8.c)
 */

HKEY *__fastcall sub_1801558F0(HKEY **a1)
{
  HKEY *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1801519E8(result);
  return result;
}
