/*
 * XREFs of sub_1800EADB0 @ 0x1800EADB0
 * Callers:
 *     sub_1800EE820 @ 0x1800EE820 (sub_1800EE820.c)
 * Callees:
 *     sub_1800EB454 @ 0x1800EB454 (sub_1800EB454.c)
 */

__int64 __fastcall sub_1800EADB0(_QWORD *a1)
{
  *a1 = off_180229A00;
  sub_1800EB454();
  return sub_1800EAAD4((__int64)a1);
}
