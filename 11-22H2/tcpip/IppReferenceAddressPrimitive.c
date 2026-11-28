/*
 * XREFs of IppReferenceAddressPrimitive @ 0x1C017EEFC
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C0194180 (IpIpsProviderForwardPackets.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 */

signed __int64 __fastcall IppReferenceAddressPrimitive(__int64 a1)
{
  return CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
}
