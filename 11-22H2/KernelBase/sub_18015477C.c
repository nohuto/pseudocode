/*
 * XREFs of sub_18015477C @ 0x18015477C
 * Callers:
 *     sub_180154C88 @ 0x180154C88 (sub_180154C88.c)
 *     sub_1801556E4 @ 0x1801556E4 (sub_1801556E4.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_18015477C(PVOID P)
{
  BOOLEAN result; // al

  if ( P )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return result;
}
