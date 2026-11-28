/*
 * XREFs of sub_1800EACFC @ 0x1800EACFC
 * Callers:
 *     sub_1800E8730 @ 0x1800E8730 (sub_1800E8730.c)
 *     sub_1800EA3DC @ 0x1800EA3DC (sub_1800EA3DC.c)
 *     sub_1800EB3B8 @ 0x1800EB3B8 (sub_1800EB3B8.c)
 *     sub_1800ECDEC @ 0x1800ECDEC (sub_1800ECDEC.c)
 *     sub_1800EDC48 @ 0x1800EDC48 (sub_1800EDC48.c)
 *     sub_1800EE39C @ 0x1800EE39C (sub_1800EE39C.c)
 *     sub_1800EE4BC @ 0x1800EE4BC (sub_1800EE4BC.c)
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 *     sub_1800EFC30 @ 0x1800EFC30 (sub_1800EFC30.c)
 *     sub_1800F05D0 @ 0x1800F05D0 (sub_1800F05D0.c)
 * Callees:
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 */

BOOLEAN __fastcall sub_1800EACFC(void **a1)
{
  void *v1; // rcx
  BOOLEAN result; // al

  v1 = *a1;
  if ( v1 )
    return sub_18008A718(v1);
  return result;
}
