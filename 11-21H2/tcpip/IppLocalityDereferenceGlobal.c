/*
 * XREFs of IppLocalityDereferenceGlobal @ 0x1C0095AC4
 * Callers:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0093BA4 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppUpdateNetworkStateWorker @ 0x1C0095A00 (IppUpdateNetworkStateWorker.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C017FBD0 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackFlush @ 0x1C017FD10 (IpNlpFeatureFallbackFlush.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C017FE00 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C01800B8 (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&dword_1C0219220, 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent(&Object, 0, 0);
  return result;
}
