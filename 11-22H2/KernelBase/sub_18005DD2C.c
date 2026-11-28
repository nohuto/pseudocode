/*
 * XREFs of sub_18005DD2C @ 0x18005DD2C
 * Callers:
 *     sub_180031090 @ 0x180031090 (sub_180031090.c)
 *     sub_18005DB90 @ 0x18005DB90 (sub_18005DB90.c)
 *     sub_18005DBF8 @ 0x18005DBF8 (sub_18005DBF8.c)
 *     sub_1800FF7B8 @ 0x1800FF7B8 (sub_1800FF7B8.c)
 *     sub_1801833DC @ 0x1801833DC (sub_1801833DC.c)
 *     sub_180183548 @ 0x180183548 (sub_180183548.c)
 *     sub_18018398C @ 0x18018398C (sub_18018398C.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_18005DD2C(void **a1)
{
  void **v1; // r8
  BOOLEAN result; // al

  v1 = (void **)*a1;
  if ( *a1 )
  {
    result = (_BYTE)a1 + 24;
    if ( v1 != a1 + 3 )
      result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  }
  *a1 = 0LL;
  return result;
}
