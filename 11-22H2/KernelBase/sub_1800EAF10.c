/*
 * XREFs of sub_1800EAF10 @ 0x1800EAF10
 * Callers:
 *     sub_1800E8730 @ 0x1800E8730 (sub_1800E8730.c)
 *     sub_1800EA3DC @ 0x1800EA3DC (sub_1800EA3DC.c)
 *     sub_1800ECDEC @ 0x1800ECDEC (sub_1800ECDEC.c)
 *     sub_1800EDC48 @ 0x1800EDC48 (sub_1800EDC48.c)
 *     sub_1800EE4BC @ 0x1800EE4BC (sub_1800EE4BC.c)
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 *     sub_1800F05D0 @ 0x1800F05D0 (sub_1800F05D0.c)
 * Callees:
 *     sub_1800F0518 @ 0x1800F0518 (sub_1800F0518.c)
 */

_QWORD *__fastcall sub_1800EAF10(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
  {
    sub_1800F0518(a1, *a2);
    *a2 = 0LL;
  }
  return a1;
}
