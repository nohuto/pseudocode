/*
 * XREFs of GetModuleIdFromFamily @ 0x1C00971D8
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C0097060 (InternalGetIpInterfaceEntry.c)
 *     NetioEnumerateAddress @ 0x1C00C81B4 (NetioEnumerateAddress.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C01C8C94 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01C8DFC (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1C01C8EA4 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceTable @ 0x1C01C9094 (InternalGetIpInterfaceTable.c)
 *     InternalCleanPersistentAddresses @ 0x1C01C94F8 (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01C9890 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01C99B4 (InternalCleanPersistentRoutes.c)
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
