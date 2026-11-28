/*
 * XREFs of InternalCleanupPersistentStore @ 0x1C01BF95C
 * Callers:
 *     FlIfDeleteIsolationInterface @ 0x1C01B4BB8 (FlIfDeleteIsolationInterface.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C009DDB0 (GetModuleIdFromFamily.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C01BF7F4 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanPersistentAddresses @ 0x1C01BFFF8 (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01C0240 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01C0364 (InternalCleanPersistentRoutes.c)
 */

__int64 __fastcall InternalCleanupPersistentStore(__int64 a1, _QWORD *a2)
{
  unsigned __int16 v3; // bx
  const NPI_MODULEID *ModuleIdFromFamily; // rax

  v3 = a1;
  if ( !a2 || (_WORD)a1 != 2 && (_WORD)a1 != 23 )
    return 3221225485LL;
  InternalCleanPersistentAddresses(a1, a2);
  InternalCleanPersistentRoutes(v3, a2);
  InternalCleanPersistentNeighbors(v3, a2);
  InternalCleanPersistentIsolationInfo(v3, a2);
  ModuleIdFromFamily = GetModuleIdFromFamily(v3);
  return NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
}
