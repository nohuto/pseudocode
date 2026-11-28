/*
 * XREFs of sub_1800EB380 @ 0x1800EB380
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EAD60 @ 0x1800EAD60 (sub_1800EAD60.c)
 *     j_AppXFreeMemory_0 @ 0x1801749A0 (j_AppXFreeMemory_0.c)
 */

_QWORD *__fastcall sub_1800EB380(_QWORD *P, char a2)
{
  sub_1800EAD60(P);
  if ( (a2 & 1) != 0 )
    j_AppXFreeMemory_0(P);
  return P;
}
