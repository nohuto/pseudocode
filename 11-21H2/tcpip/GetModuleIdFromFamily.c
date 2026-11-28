/*
 * XREFs of GetModuleIdFromFamily @ 0x1C009DDB0
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C009D800 (InternalGetIpInterfaceEntry.c)
 *     NetioEnumerateAddress @ 0x1C00BCBC4 (NetioEnumerateAddress.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C01BF7F4 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01BF95C (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1C01BFA04 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceTable @ 0x1C01BFBF4 (InternalGetIpInterfaceTable.c)
 *     InternalCleanPersistentAddresses @ 0x1C01BFFF8 (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01C0240 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01C0364 (InternalCleanPersistentRoutes.c)
 * Callees:
 *     <none>
 */

const NPI_MODULEID *__fastcall GetModuleIdFromFamily(__int16 a1)
{
  if ( a1 == 2 )
    return &NPI_MS_IPV4_MODULEID;
  if ( a1 == 23 )
    return &NPI_MS_IPV6_MODULEID;
  return 0LL;
}
