/*
 * XREFs of sub_18016479C @ 0x18016479C
 * Callers:
 *     sub_18000FCFC @ 0x18000FCFC (sub_18000FCFC.c)
 * Callees:
 *     sub_18000FC14 @ 0x18000FC14 (sub_18000FC14.c)
 */

PVOID __fastcall sub_18016479C(PVOID *a1)
{
  PVOID result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_18000FC14(result);
  return result;
}
