/*
 * XREFs of sub_18008973C @ 0x18008973C
 * Callers:
 *     CloseStateChangeNotification @ 0x180089710 (CloseStateChangeNotification.c)
 *     sub_180152F98 @ 0x180152F98 (sub_180152F98.c)
 * Callees:
 *     sub_180089778 @ 0x180089778 (sub_180089778.c)
 */

PVOID __fastcall sub_18008973C(PVOID P)
{
  sub_180089778();
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
