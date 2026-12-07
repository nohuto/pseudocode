/*
 * XREFs of IppReferenceAddressPrimitive
 * Callers:
 *     IpIpsProviderForwardPackets
 * Callees:
 *     CarAcquireCacheAwareReference
 */

signed __int64 __fastcall IppReferenceAddressPrimitive(__int64 a1)
{
  return CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
}
