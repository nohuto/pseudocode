/*
 * XREFs of IppLocalityDereferenceGlobal @ 0x1C00A1394
 * Callers:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C008B520 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppUpdateNetworkStateWorker @ 0x1C00A12D0 (IppUpdateNetworkStateWorker.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C018D7C0 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackFlush @ 0x1C018D900 (IpNlpFeatureFallbackFlush.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C018D9F0 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C018DCA8 (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&dword_1C0221900, 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent(&Object, 0, 0);
  return result;
}
