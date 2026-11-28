/*
 * XREFs of sub_180076BFC @ 0x180076BFC
 * Callers:
 *     sub_18001B918 @ 0x18001B918 (sub_18001B918.c)
 *     CloseState @ 0x180076BD0 (CloseState.c)
 * Callees:
 *     sub_180076C38 @ 0x180076C38 (sub_180076C38.c)
 */

PVOID __fastcall sub_180076BFC(PVOID P)
{
  sub_180076C38();
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
