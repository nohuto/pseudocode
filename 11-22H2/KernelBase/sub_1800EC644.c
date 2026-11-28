/*
 * XREFs of sub_1800EC644 @ 0x1800EC644
 * Callers:
 *     sub_1800EB0A0 @ 0x1800EB0A0 (sub_1800EB0A0.c)
 * Callees:
 *     SetEvent @ 0x180062910 (SetEvent.c)
 *     sub_18013A384 @ 0x18013A384 (sub_18013A384.c)
 */

BOOL __fastcall sub_1800EC644(void *a1)
{
  BOOL result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = SetEvent(a1);
  if ( !result )
    sub_18013A384(retaddr, 2349LL);
  return result;
}
