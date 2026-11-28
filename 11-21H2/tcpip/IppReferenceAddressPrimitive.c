/*
 * XREFs of IppReferenceAddressPrimitive @ 0x1C0171574
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C0186710 (IpIpsProviderForwardPackets.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 */

signed __int64 __fastcall IppReferenceAddressPrimitive(__int64 a1)
{
  return CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
}
