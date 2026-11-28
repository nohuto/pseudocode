/*
 * XREFs of sub_180152F98 @ 0x180152F98
 * Callers:
 *     sub_18006F784 @ 0x18006F784 (sub_18006F784.c)
 * Callees:
 *     sub_18008973C @ 0x18008973C (sub_18008973C.c)
 */

PVOID __fastcall sub_180152F98(PVOID *a1)
{
  PVOID result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_18008973C(result);
  return result;
}
