/*
 * XREFs of GetModuleIdFromFamily @ 0x1C0096A58
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C00968E0 (InternalGetIpInterfaceEntry.c)
 *     NetioEnumerateAddress @ 0x1C00C7884 (NetioEnumerateAddress.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C01C7DE4 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01C7F4C (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1C01C7FF4 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceTable @ 0x1C01C81E4 (InternalGetIpInterfaceTable.c)
 *     InternalCleanPersistentAddresses @ 0x1C01C8648 (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01C89E0 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01C8B04 (InternalCleanPersistentRoutes.c)
 * Callees:
 *     <none>
 */

const NPI_MODULEID *__fastcall GetModuleIdFromFamily(__int16 a1)
{
  const NPI_MODULEID *result; // rax

  if ( a1 == 2 )
    return &NPI_MS_IPV4_MODULEID;
  result = 0LL;
  if ( a1 == 23 )
    return &NPI_MS_IPV6_MODULEID;
  return result;
}
