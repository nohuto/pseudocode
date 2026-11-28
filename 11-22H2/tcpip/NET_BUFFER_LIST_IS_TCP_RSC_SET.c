/*
 * XREFs of NET_BUFFER_LIST_IS_TCP_RSC_SET @ 0x1C00D33B8
 * Callers:
 *     IppForwardingAllowed @ 0x1C0086A34 (IppForwardingAllowed.c)
 *     IppIpsL3ForwardNbl @ 0x1C0196828 (IppIpsL3ForwardNbl.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C0196FAC (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppIpsSegmentNblIfCoalesced @ 0x1C0197698 (IppIpsSegmentNblIfCoalesced.c)
 * Callees:
 *     <none>
 */

bool __fastcall NET_BUFFER_LIST_IS_TCP_RSC_SET(__int64 a1)
{
  return *(_DWORD *)(a1 + 320) != 0;
}
