/*
 * XREFs of sub_1800EB410 @ 0x1800EB410
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EAD1C @ 0x1800EAD1C (sub_1800EAD1C.c)
 *     j_AppXFreeMemory_0 @ 0x1801749A0 (j_AppXFreeMemory_0.c)
 */

__int64 *__fastcall sub_1800EB410(__int64 *P, char a2)
{
  *P = (__int64)&off_180229760;
  sub_1800EAD1C(P + 1);
  if ( (a2 & 1) != 0 )
    j_AppXFreeMemory_0(P);
  return P;
}
