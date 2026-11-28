/*
 * XREFs of sub_1800D52F8 @ 0x1800D52F8
 * Callers:
 *     sub_1800D6578 @ 0x1800D6578 (sub_1800D6578.c)
 *     sub_1800D661C @ 0x1800D661C (sub_1800D661C.c)
 *     sub_1800D817C @ 0x1800D817C (sub_1800D817C.c)
 *     sub_1800D8288 @ 0x1800D8288 (sub_1800D8288.c)
 *     sub_1800E4FA4 @ 0x1800E4FA4 (sub_1800E4FA4.c)
 * Callees:
 *     sub_1800E77A4 @ 0x1800E77A4 (sub_1800E77A4.c)
 */

__int64 __fastcall sub_1800D52F8(_QWORD *a1, unsigned __int64 a2)
{
  if ( a2 >= 0x1000 )
  {
    if ( (unsigned __int64)a1 - *(a1 - 1) - 8 > 0x1F )
      sub_1800E77A4();
    a1 = (_QWORD *)*(a1 - 1);
  }
  return j_AppXFreeMemory_0(a1);
}
