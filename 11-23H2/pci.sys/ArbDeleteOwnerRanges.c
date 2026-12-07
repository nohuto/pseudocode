/*
 * XREFs of ArbDeleteOwnerRanges
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeleteOwnersRanges_0
 */

NTSTATUS __fastcall ArbDeleteOwnerRanges(__int64 a1, void *a2)
{
  return RtlDeleteOwnersRanges_0(*(PRTL_RANGE_LIST *)(a1 + 48), a2);
}
