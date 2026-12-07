/*
 * XREFs of IppLocalityDereferenceGlobal
 * Callers:
 *     IpNlpFeatureFallbackCheck
 *     IpNlpFeatureFallbackFlush
 *     IpNlpFeatureFallbackUpdate
 *     IppLocalitySetManagedAddressConfig
 *     IppLocalitySetOtherStatefulAddressConfig
 *     IppUpdateNetworkStateWorker
 * Callees:
 *     <none>
 */

LONG IppLocalityDereferenceGlobal()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&dword_1C02228C0, 0xFFFFFFFE);
  if ( result == 3 )
  {
    return KeSetEvent(&Object, 0, 0);
  }
  return result;
}
