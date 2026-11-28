/*
 * XREFs of NET_BUFFER_LIST_IS_URO_SET @ 0x1C00D3F68
 * Callers:
 *     IppIpsL3ForwardNbl @ 0x1C0197588 (IppIpsL3ForwardNbl.c)
 *     IppIpsPrepareNblForBatchL3Forward @ 0x1C0197D0C (IppIpsPrepareNblForBatchL3Forward.c)
 *     IppIpsSegmentNblIfCoalesced @ 0x1C01983F8 (IppIpsSegmentNblIfCoalesced.c)
 * Callees:
 *     <none>
 */

bool __fastcall NET_BUFFER_LIST_IS_URO_SET(__int64 a1)
{
  return *(_DWORD *)(a1 + 280) != 0;
}
