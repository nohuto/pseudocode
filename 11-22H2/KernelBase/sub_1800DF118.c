/*
 * XREFs of sub_1800DF118 @ 0x1800DF118
 * Callers:
 *     sub_1800BBF48 @ 0x1800BBF48 (sub_1800BBF48.c)
 * Callees:
 *     sub_1800DF37C @ 0x1800DF37C (sub_1800DF37C.c)
 */

void *__fastcall sub_1800DF118(__int64 a1, int a2)
{
  void *result; // rax

  sub_1800DF37C(qword_1803837B0);
  result = &unk_1802CAECC;
  dword_180383794 = a2;
  qword_1803837B0 = &unk_1802CAECC;
  return result;
}
