/*
 * XREFs of Isoch_EP_WasDoorbellRungSinceMappingStart
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Isoch_EP_WasDoorbellRungSinceMappingStart(__int64 a1)
{
  return *(_BYTE *)(a1 + 328) & 1;
}
