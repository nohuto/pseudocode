/*
 * XREFs of sub_1800D87B0 @ 0x1800D87B0
 * Callers:
 *     <none>
 * Callees:
 *     j_AppXFreeMemory_0 @ 0x1801749A0 (j_AppXFreeMemory_0.c)
 */

_QWORD *__fastcall sub_1800D87B0(_QWORD *a1, char a2)
{
  *a1 = off_180229730;
  if ( (a2 & 1) != 0 )
    j_AppXFreeMemory_0(a1);
  return a1;
}
