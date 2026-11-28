/*
 * XREFs of NET_BUFFER_LIST_IS_TCP_RSC_SET @ 0x1C00C8420
 * Callers:
 *     IppForwardPackets @ 0x1C0086CF4 (IppForwardPackets.c)
 *     IppIpsL3ForwardNbl @ 0x1C018920C (IppIpsL3ForwardNbl.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C01899D0 (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppIpsSegmentNblIfCoalesced @ 0x1C018A2A8 (IppIpsSegmentNblIfCoalesced.c)
 * Callees:
 *     <none>
 */

bool __fastcall NET_BUFFER_LIST_IS_TCP_RSC_SET(__int64 a1)
{
  return *(_DWORD *)(a1 + 320) != 0;
}
