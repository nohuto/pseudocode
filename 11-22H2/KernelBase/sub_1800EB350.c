/*
 * XREFs of sub_1800EB350 @ 0x1800EB350
 * Callers:
 *     <none>
 * Callees:
 *     j_AppXFreeMemory_0 @ 0x1801749A0 (j_AppXFreeMemory_0.c)
 */

_QWORD *__fastcall sub_1800EB350(_QWORD *a1, char a2)
{
  *a1 = off_180229828;
  if ( (a2 & 1) != 0 )
    j_AppXFreeMemory_0(a1);
  return a1;
}
