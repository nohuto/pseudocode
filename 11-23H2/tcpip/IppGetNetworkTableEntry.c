/*
 * XREFs of IppGetNetworkTableEntry @ 0x1C00A1BF8
 * Callers:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C008B954 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C008BCA0 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00A1B3C (IppLoadOrCreateLocationTableForNetwork.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C018E520 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C018E750 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C018EA08 (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppGetNetworkTableEntry(__int128 *a1)
{
  unsigned int v1; // eax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  v1 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v3, 16LL);
  return RtlLookupEntryHashTable(&HashTable, v1, 0LL);
}
