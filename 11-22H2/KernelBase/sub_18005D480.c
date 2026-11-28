/*
 * XREFs of sub_18005D480 @ 0x18005D480
 * Callers:
 *     sub_18005D910 @ 0x18005D910 (sub_18005D910.c)
 * Callees:
 *     sub_18005D9F8 @ 0x18005D9F8 (sub_18005D9F8.c)
 *     sub_18005DB90 @ 0x18005DB90 (sub_18005DB90.c)
 */

BOOLEAN __fastcall sub_18005D480(__int64 a1)
{
  sub_18005D9F8(a1, sub_18005D6B0);
  sub_18005DB90((void *)(a1 + 56));
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
