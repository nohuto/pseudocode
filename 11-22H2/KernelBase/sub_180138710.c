/*
 * XREFs of sub_180138710 @ 0x180138710
 * Callers:
 *     <none>
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 */

_QWORD *__fastcall sub_180138710(_QWORD *a1, char a2)
{
  *a1 = off_1802296A0;
  if ( (a2 & 1) != 0 )
    AppXFreeMemory_0(a1);
  return a1;
}
