/*
 * XREFs of Bulk_EP_WasDoorbellRungSinceMappingStart
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Bulk_EP_WasDoorbellRungSinceMappingStart(__int64 a1)
{
  return *(_BYTE *)(a1 + 324) & 1;
}
