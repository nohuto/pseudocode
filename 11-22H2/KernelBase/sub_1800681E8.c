/*
 * XREFs of sub_1800681E8 @ 0x1800681E8
 * Callers:
 *     sub_1800BB810 @ 0x1800BB810 (sub_1800BB810.c)
 *     sub_1800BB92C @ 0x1800BB92C (sub_1800BB92C.c)
 *     sub_1800D6E7C @ 0x1800D6E7C (sub_1800D6E7C.c)
 *     sub_1800DFFEC @ 0x1800DFFEC (sub_1800DFFEC.c)
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 *     sub_1800E4294 @ 0x1800E4294 (sub_1800E4294.c)
 *     sub_1800E59E8 @ 0x1800E59E8 (sub_1800E59E8.c)
 *     sub_1800E5A8C @ 0x1800E5A8C (sub_1800E5A8C.c)
 * Callees:
 *     sub_180068218 @ 0x180068218 (sub_180068218.c)
 */

_QWORD *__fastcall sub_1800681E8(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
  {
    sub_180068218(a1, *a2);
    *a2 = 0LL;
  }
  return a1;
}
