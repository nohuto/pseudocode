/*
 * XREFs of sub_18005DE80 @ 0x18005DE80
 * Callers:
 *     sub_18005D6E8 @ 0x18005D6E8 (sub_18005D6E8.c)
 *     sub_18005DD54 @ 0x18005DD54 (sub_18005DD54.c)
 *     sub_180184280 @ 0x180184280 (sub_180184280.c)
 *     sub_1801844FC @ 0x1801844FC (sub_1801844FC.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_18005DE80(__int64 a1)
{
  BOOLEAN result; // al

  if ( (*(_BYTE *)a1 & 0x20) != 0 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 16));
  return result;
}
