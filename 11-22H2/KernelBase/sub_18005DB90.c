/*
 * XREFs of sub_18005DB90 @ 0x18005DB90
 * Callers:
 *     sub_180031090 @ 0x180031090 (sub_180031090.c)
 *     sub_18005D480 @ 0x18005D480 (sub_18005D480.c)
 *     sub_18005D6B0 @ 0x18005D6B0 (sub_18005D6B0.c)
 *     sub_180183D38 @ 0x180183D38 (sub_180183D38.c)
 * Callees:
 *     sub_18005DD2C @ 0x18005DD2C (sub_18005DD2C.c)
 */

void *__fastcall sub_18005DB90(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[6];
  if ( v2 && (void *)a1[4] != v2 || (v2 = (void *)a1[5]) != 0LL && (void *)a1[4] != v2 )
    NtClose(v2);
  sub_18005DD2C(a1 + 8);
  sub_18005DD2C(a1 + 47);
  return memset(a1, 0, 0x2B0uLL);
}
