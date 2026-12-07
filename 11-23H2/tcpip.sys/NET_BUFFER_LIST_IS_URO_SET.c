/*
 * XREFs of NET_BUFFER_LIST_IS_URO_SET
 * Callers:
 *     IppIpsL3ForwardNbl
 *     IppIpsPrepareNblForBatchL3Forward
 *     IppIpsSegmentNblIfCoalesced
 * Callees:
 *     <none>
 */

bool __fastcall NET_BUFFER_LIST_IS_URO_SET(__int64 a1)
{
  return *(_DWORD *)(a1 + 280) != 0;
}
