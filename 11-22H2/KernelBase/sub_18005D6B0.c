/*
 * XREFs of sub_18005D6B0 @ 0x18005D6B0
 * Callers:
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18005DA48 @ 0x18005DA48 (sub_18005DA48.c)
 * Callees:
 *     sub_18005DB90 @ 0x18005DB90 (sub_18005DB90.c)
 */

BOOLEAN __fastcall sub_18005D6B0(void *a1)
{
  sub_18005DB90(a1);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
