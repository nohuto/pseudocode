/*
 * XREFs of sub_180183E70 @ 0x180183E70
 * Callers:
 *     sub_180031090 @ 0x180031090 (sub_180031090.c)
 *     sub_18005D6E8 @ 0x18005D6E8 (sub_18005D6E8.c)
 *     sub_180183C88 @ 0x180183C88 (sub_180183C88.c)
 * Callees:
 *     sub_18005DB34 @ 0x18005DB34 (sub_18005DB34.c)
 */

__int64 __fastcall sub_180183E70(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // r9

  v1 = sub_18005DB34(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  *v2 = v1 + 7;
  return 0LL;
}
