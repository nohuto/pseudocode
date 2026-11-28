/*
 * XREFs of sub_1800D8770 @ 0x1800D8770
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801385E0 @ 0x1801385E0 (sub_1801385E0.c)
 *     j_AppXFreeMemory_0 @ 0x1801749A0 (j_AppXFreeMemory_0.c)
 */

PVOID __fastcall sub_1800D8770(PVOID P, char a2)
{
  sub_1801385E0();
  if ( (a2 & 1) != 0 )
    j_AppXFreeMemory_0(P);
  return P;
}
