/*
 * XREFs of IppReferenceAddressPrimitive @ 0x1C017FC3C
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C0194EE0 (IpIpsProviderForwardPackets.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 */

signed __int64 __fastcall IppReferenceAddressPrimitive(__int64 a1)
{
  return CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
}
