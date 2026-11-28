/*
 * XREFs of sub_180145B70 @ 0x180145B70
 * Callers:
 *     sub_1800411C8 @ 0x1800411C8 (sub_1800411C8.c)
 *     sub_180148F70 @ 0x180148F70 (sub_180148F70.c)
 * Callees:
 *     sub_1801457F8 @ 0x1801457F8 (sub_1801457F8.c)
 *     sub_1801458F0 @ 0x1801458F0 (sub_1801458F0.c)
 */

char sub_180145B70()
{
  char result; // al

  sub_1801457F8();
  result = sub_1801458F0();
  if ( qword_1803835F8 )
    result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_1803835F8);
  qword_1803835F8 = 0LL;
  return result;
}
