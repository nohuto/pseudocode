/*
 * XREFs of ArbDeleteOwnerRanges @ 0x1C005C390
 * Callers:
 *     <none>
 * Callees:
 *     RtlDeleteOwnersRanges_0 @ 0x1C000D7AD (RtlDeleteOwnersRanges_0.c)
 */

NTSTATUS __fastcall ArbDeleteOwnerRanges(__int64 a1, void *a2)
{
  return RtlDeleteOwnersRanges_0(*(PRTL_RANGE_LIST *)(a1 + 48), a2);
}
