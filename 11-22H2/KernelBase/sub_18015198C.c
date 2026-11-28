/*
 * XREFs of sub_18015198C @ 0x18015198C
 * Callers:
 *     sub_180155914 @ 0x180155914 (sub_180155914.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall sub_18015198C(PVOID *P)
{
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[2]);
  P[2] = 0LL;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
