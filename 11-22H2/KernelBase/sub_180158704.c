/*
 * XREFs of sub_180158704 @ 0x180158704
 * Callers:
 *     sub_18015848C @ 0x18015848C (sub_18015848C.c)
 *     sub_18015850C @ 0x18015850C (sub_18015850C.c)
 *     sub_1801586A4 @ 0x1801586A4 (sub_1801586A4.c)
 *     sub_18015967C @ 0x18015967C (sub_18015967C.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 */

_QWORD *__fastcall sub_180158704(_QWORD *P, char a2)
{
  void *v4; // rcx

  v4 = (void *)P[1];
  if ( v4 )
    AppXFreeMemory_0(v4);
  if ( (a2 & 1) != 0 )
    AppXFreeMemory_0(P);
  return P;
}
